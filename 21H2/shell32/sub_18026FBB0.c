/*
 * XREFs of sub_18026FBB0 @ 0x18026FBB0
 * Callers:
 *     sub_180271050 @ 0x180271050 (sub_180271050.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026FBB0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805D7E28;
    sub_180034C18((__int64 *)lpMem + 2);
    CoTaskMemFree(*((LPVOID *)lpMem + 3));
    sub_18011498C(lpMem);
  }
  return v2;
}
