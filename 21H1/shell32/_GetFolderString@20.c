/*
 * XREFs of _GetFolderString@20 @ 0x69A64ABD
 * Callers:
 *     _GetFolderType@12 @ 0x69A5BA56 (_GetFolderType@12.c)
 *     ?_SetThumbnail@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE8A0 (-_SetThumbnail@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetFolderString(void *a1, unsigned int a2, int a3, char *a4, int a5)
{
  int v5; // ebx
  unsigned int v7; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-14h]
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  v5 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, _DWORD, int, LPVOID *))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         a2,
         a3,
         0,
         2,
         &pv) >= 0 )
  {
    LOBYTE(v5) = StringCchCopyW(260, a4, (unsigned __int16 *)pv, v7, v8) >= 0;
    CoTaskMemFree(pv);
  }
  return v5;
}
