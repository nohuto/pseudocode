/*
 * XREFs of sub_1800B1D6C @ 0x1800B1D6C
 * Callers:
 *     sub_1800B1C34 @ 0x1800B1C34 (sub_1800B1C34.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_1800B1DCC @ 0x1800B1DCC (sub_1800B1DCC.c)
 *     sub_1800B1ECC @ 0x1800B1ECC (sub_1800B1ECC.c)
 */

__int64 __fastcall sub_1800B1D6C(HKEY *a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  result = sub_1800B1ECC();
  if ( (int)result >= 0 )
    result = sub_18003242C(*a1, 0LL, L"DontUseDesktopChangeRouter", 0, a3);
  if ( (_DWORD)result == -2147024894 )
  {
    result = sub_1800B1DCC(a1);
    if ( (int)result >= 0 )
      return sub_18003242C(a1[2], 0LL, L"DontUseDesktopChangeRouter", 0, a3);
  }
  return result;
}
