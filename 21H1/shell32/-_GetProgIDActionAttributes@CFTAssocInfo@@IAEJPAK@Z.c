/*
 * XREFs of ?_GetProgIDActionAttributes@CFTAssocInfo@@IAEJPAK@Z @ 0x69C5FD1F
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UAGJKPAK@Z @ 0x69C5E810 (-GetDWORD@CFTAssocInfo@@UAGJKPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFTAssocInfo::_GetProgIDActionAttributes(CFTAssocInfo *this, unsigned int *a2)
{
  int v2; // eax
  int v3; // ebx
  int v5; // [esp+10h] [ebp-8h] BYREF

  v2 = *((_DWORD *)this + 1);
  v3 = 0;
  v5 = 4;
  if ( !(*(int (__thiscall **)(char *, _DWORD, const wchar_t *, unsigned int *, int *))(v2 + 44))(
          (char *)this + 4,
          0,
          L"EditFlags",
          a2,
          &v5) )
  {
    *a2 = 0;
    return 1;
  }
  return v3;
}
