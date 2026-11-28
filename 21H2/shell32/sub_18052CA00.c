/*
 * XREFs of sub_18052CA00 @ 0x18052CA00
 * Callers:
 *     sub_18052C850 @ 0x18052C850 (sub_18052C850.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18052CA00(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_1800056F0((__int64 *)lpMem + 3);
    CoTaskMemFree(*((LPVOID *)lpMem + 1));
    sub_18011498C(lpMem);
  }
  return v2;
}
