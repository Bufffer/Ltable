#ifndef LTABLE
#define LTABLE

extern const int sbc_[];
 
#define sbc32(X)    (sbc_[(X) & 0xFF] + sbc_[((X) >> 8) & 0xFF] + sbc_[((X) >> 16) & 0xFF] + sbc_[((X) >> 24) & 0xFF])

#endif