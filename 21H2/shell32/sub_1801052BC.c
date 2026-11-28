/*
 * XREFs of sub_1801052BC @ 0x1801052BC
 * Callers:
 *     sub_1800E3E14 @ 0x1800E3E14 (sub_1800E3E14.c)
 *     sub_1800E49D8 @ 0x1800E49D8 (sub_1800E49D8.c)
 *     sub_1800E4A7C @ 0x1800E4A7C (sub_1800E4A7C.c)
 *     sub_1800E4B58 @ 0x1800E4B58 (sub_1800E4B58.c)
 *     sub_1801052A0 @ 0x1801052A0 (sub_1801052A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801052BC(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    LocalFree(*((HLOCAL *)lpMem + 2));
    sub_18011498C(lpMem);
  }
  return v2;
}
