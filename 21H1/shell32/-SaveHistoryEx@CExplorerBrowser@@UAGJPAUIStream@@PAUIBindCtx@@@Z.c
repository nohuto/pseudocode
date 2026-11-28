/*
 * XREFs of ?SaveHistoryEx@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB0D20
 * Callers:
 *     ?SaveHistory@CExplorerBrowser@@UAGJPAUIStream@@@Z @ 0x69AB0D00 (-SaveHistory@CExplorerBrowser@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x69AAEFD8 (-BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z.c)
 *     ?_SaveHistory@CExplorerBrowser@@AAEJPAUIStream@@@Z @ 0x69AB1DBD (-_SaveHistory@CExplorerBrowser@@AAEJPAUIStream@@@Z.c)
 */

int __stdcall CExplorerBrowser::SaveHistoryEx(CExplorerBrowser *this, struct IStream *a2, struct IBindCtx *a3)
{
  int v3; // edi
  int v4; // ecx
  void *v6; // [esp+10h] [ebp-8h] BYREF

  if ( !a3 )
    return CExplorerBrowser::_SaveHistory((CExplorerBrowser *)((char *)this - 76), a2);
  if ( !BindCtx_ContainsObject((int)a3, (int)L"Internal Navigation") )
    return -2147467263;
  v4 = *((_DWORD *)this + 19);
  if ( !v4 )
    return -2147467259;
  v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)v4 + 60))(
         *(_DWORD *)(*(_DWORD *)v4 + 60),
         v4,
         0,
         &_GUID_4f77badd_a032_41c7_b32f_0b44570df139,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, struct IStream *, struct IBindCtx *))(*(_DWORD *)v6 + 32))(
           *(_DWORD *)(*(_DWORD *)v6 + 32),
           v6,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
