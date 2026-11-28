/*
 * XREFs of ?_GetFileSystemFolderPath@CDefView@@AAEJPAPAGPA_N@Z @ 0x69A4C51D
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AAEHPAUIDataObject@@H@Z @ 0x69A418B4 (-IsSafeToDrop@CDefView@@AAEHPAUIDataObject@@H@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AAEKH@Z @ 0x69A4CCC5 (-_GetNeededSecurityAction@CDefView@@AAEKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AAEJKK@Z @ 0x69A52205 (-_ZoneCheck@CDefView@@AAEJKK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_GetFileSystemFolderPath(CDefView *this, unsigned __int16 **a2, bool *a3)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, int, _DWORD *); // edi
  _DWORD *v5; // eax
  int v6; // esi
  unsigned __int16 *v7; // eax
  unsigned __int16 *v8; // ecx
  void (__stdcall *v10)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  bool *v11; // [esp+14h] [ebp-18h] BYREF
  unsigned __int16 *v12; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  v11 = a3;
  v12 = 0;
  *a2 = 0;
  *a3 = 0;
  v13 = 0;
  v3 = *((_DWORD *)this + 103);
  v4 = *(int (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)v3 + 20);
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v12);
  v6 = v4(v4, v3, -2147123200, v5);
  v7 = v12;
  if ( v6 >= 0 )
  {
    v6 = 0;
    if ( v12 )
    {
      if ( *v12 )
      {
        *v11 = 1;
        v8 = v7;
        v7 = 0;
        *a2 = v8;
        v12 = 0;
      }
    }
  }
  v13 = -1;
  if ( v7 )
  {
    v10 = CoTaskMemFree;
    v11 = (bool *)v7;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v6;
}
