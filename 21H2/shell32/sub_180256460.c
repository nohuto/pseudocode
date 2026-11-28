/*
 * XREFs of sub_180256460 @ 0x180256460
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180256460(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    v3 = (void *)*((_QWORD *)lpMem + 2);
    *((_QWORD *)lpMem + 2) = 0LL;
    if ( v3 )
      DeleteObject(v3);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
