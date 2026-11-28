/*
 * XREFs of ?_GetProgIDEditFlags@CFTAssocInfo@@IAEJPAK@Z @ 0x69C60117
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UAGJKPAK@Z @ 0x69C5E810 (-GetDWORD@CFTAssocInfo@@UAGJKPAK@Z.c)
 *     ?_IsEditFlagSet@CFTAssocInfo@@IAEJKPAH@Z @ 0x69C6022E (-_IsEditFlagSet@CFTAssocInfo@@IAEJKPAH@Z.c)
 *     ?_SetEditFlagSet@CFTAssocInfo@@IAEJKH@Z @ 0x69C6041D (-_SetEditFlagSet@CFTAssocInfo@@IAEJKH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFTAssocInfo::_GetProgIDEditFlags(CFTAssocInfo *this, unsigned int *a2)
{
  int v3; // [esp+8h] [ebp-8h] BYREF

  v3 = 4;
  return (*(int (__thiscall **)(char *, _DWORD, const wchar_t *, unsigned int *, int *))(*((_DWORD *)this + 1) + 44))(
           (char *)this + 4,
           0,
           L"EditFlags",
           a2,
           &v3) != 0
       ? 0
       : -2147467259;
}
