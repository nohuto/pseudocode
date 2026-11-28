/*
 * XREFs of sub_1803E2200 @ 0x1803E2200
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1803E2200(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    v3 = (void *)*((_QWORD *)lpMem + 1);
    *((_QWORD *)lpMem + 1) = 0LL;
    CoTaskMemFree(v3);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
