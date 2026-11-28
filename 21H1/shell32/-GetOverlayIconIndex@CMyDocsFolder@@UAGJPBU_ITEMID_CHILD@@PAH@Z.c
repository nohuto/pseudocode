/*
 * XREFs of ?GetOverlayIconIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B54120
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFolderOverlayInfo@CMyDocsFolder@@AAEJPAHH@Z @ 0x69B5457B (-_GetFolderOverlayInfo@CMyDocsFolder@@AAEJPAHH@Z.c)
 *     ?_GetShellIconOverlay@CMyDocsFolder@@AAEJXZ @ 0x69B546FD (-_GetShellIconOverlay@CMyDocsFolder@@AAEJXZ.c)
 */

int __stdcall CMyDocsFolder::GetOverlayIconIndex(CMyDocsFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  int v3; // esi
  CMyDocsFolder *v4; // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, int *); // ecx
  const struct _ITEMID_CHILD *v8; // [esp+10h] [ebp-8h] BYREF

  v3 = -2147467259;
  v8 = a2;
  if ( IsSelf(1, &v8) )
    return CMyDocsFolder::_GetFolderOverlayInfo(v4, a3, 1);
  if ( CMyDocsFolder::_GetShellIconOverlay((CMyDocsFolder *)((char *)this - 8)) >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, int *))(**((_DWORD **)this + 5) + 16);
    return v6(v6, *((_DWORD *)this + 5), a2, a3);
  }
  return v3;
}
