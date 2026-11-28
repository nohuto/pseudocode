/*
 * XREFs of sub_180014490 @ 0x180014490
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180014490(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx
  void *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    v4 = (void *)*((_QWORD *)lpMem + 2);
    *((_QWORD *)lpMem + 2) = 0LL;
    GlobalFree(v4);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
