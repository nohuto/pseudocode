/*
 * XREFs of sub_180240C9C @ 0x180240C9C
 * Callers:
 *     sub_180243D50 @ 0x180243D50 (sub_180243D50.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180240C9C(__int64 a1)
{
  HMODULE v2; // rcx
  unsigned int v3; // edi
  HMODULE v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)a1 = &off_1805C9788;
  v2 = *(HMODULE *)(a1 + 24);
  v3 = 0;
  if ( v2 )
    FreeLibrary(v2);
  v4 = *(HMODULE *)(a1 + 88);
  if ( v4 )
    FreeLibrary(v4);
  v5 = *(void **)(a1 + 680);
  if ( v5 )
    CloseHandle(v5);
  v6 = *(void **)(a1 + 848);
  if ( v6 )
  {
    if ( *(_DWORD *)(a1 + 856) )
    {
      do
        CoTaskMemFree(*(LPVOID *)(208LL * v3++ + *(_QWORD *)(a1 + 848) + 200));
      while ( v3 < *(_DWORD *)(a1 + 856) );
      v6 = *(void **)(a1 + 848);
    }
    CoTaskMemFree(v6);
  }
}
