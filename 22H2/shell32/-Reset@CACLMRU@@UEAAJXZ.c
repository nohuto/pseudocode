/*
 * XREFs of ?Reset@CACLMRU@@UEAAJXZ @ 0x1800DD320
 * Callers:
 *     ?Reset@CEnumUICommand@@W7EAAJXZ @ 0x180153500 (-Reset@CEnumUICommand@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::Reset(CACLMRU *this)
{
  *((_DWORD *)this + 13) = 0;
  return 0LL;
}
