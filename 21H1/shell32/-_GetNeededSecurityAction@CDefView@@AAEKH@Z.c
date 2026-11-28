/*
 * XREFs of ?_GetNeededSecurityAction@CDefView@@AAEKH@Z @ 0x69A4CCC5
 * Callers:
 *     ?_ZoneCheckFrame@CDefView@@AAEJKH@Z @ 0x69A52280 (-_ZoneCheckFrame@CDefView@@AAEJKH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AttributesFromSelection@CDefView@@AAEKK@Z @ 0x69A49806 (-_AttributesFromSelection@CDefView@@AAEKK@Z.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AAEJPAPAGPA_N@Z @ 0x69A4C51D (-_GetFileSystemFolderPath@CDefView@@AAEJPAPAGPA_N@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AAEHXZ @ 0x69A51620 (-_SelectionHasFolderJunction@CDefView@@AAEHXZ.c)
 */

int __thiscall CDefView::_GetNeededSecurityAction(CDefView *this, int a2)
{
  int v3; // edi
  unsigned __int16 **v4; // eax
  _DWORD **v5; // ecx
  void (__stdcall *v7)(LPVOID); // [esp+14h] [ebp-20h] BYREF
  void *v8; // [esp+18h] [ebp-1Ch] BYREF
  bool v9; // [esp+1Fh] [ebp-15h] BYREF
  void *v10[4]; // [esp+20h] [ebp-14h] BYREF
  int v11; // [esp+30h] [ebp-4h]

  v3 = 0;
  v8 = 0;
  v11 = 0;
  v4 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v8);
  if ( CDefView::_GetFileSystemFolderPath(this, v4, &v9) >= 0 && v9 )
  {
    v5 = (_DWORD **)*((_DWORD *)this + 19);
    if ( !v5 || ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v5)(**v5, v5, &IID_IIsWebBrowserSB, v10) < 0 )
      goto LABEL_18;
    if ( !a2
      || (CDefView::_AttributesFromSelection(this, 0x20000000u) & 0x20000000) == 0
      || CDefView::_SelectionHasFolderJunction(this) )
    {
      v3 = 6148;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10[0] + 8))(*(_DWORD *)(*(_DWORD *)v10[0] + 8), v10[0]);
    if ( !v3 )
    {
LABEL_18:
      if ( a2 && CDefView::_SelectionHasFolderJunction(this) )
        v3 = 6150;
    }
  }
  v11 = -1;
  if ( v8 )
  {
    v10[0] = v8;
    v7 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, v10);
  }
  return v3;
}
