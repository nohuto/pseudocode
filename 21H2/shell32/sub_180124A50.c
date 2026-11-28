/*
 * XREFs of sub_180124A50 @ 0x180124A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     CloseHandle @ 0x1801157C3 (CloseHandle.c)
 */

__int64 __fastcall sub_180124A50(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    v3 = (void *)*((_QWORD *)lpMem + 1);
    if ( v3 )
    {
      CloseHandle(v3);
      *((_QWORD *)lpMem + 1) = 0LL;
    }
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
