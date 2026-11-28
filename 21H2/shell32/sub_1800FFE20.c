/*
 * XREFs of sub_1800FFE20 @ 0x1800FFE20
 * Callers:
 *     sub_1800FFD50 @ 0x1800FFD50 (sub_1800FFD50.c)
 *     sub_1803DB880 @ 0x1803DB880 (sub_1803DB880.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800FFE20(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805C34B8;
    v3 = (void *)*((_QWORD *)lpMem + 3);
    if ( v3 )
      LocalFree(v3);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
