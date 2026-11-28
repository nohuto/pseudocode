/*
 * XREFs of ?_ZoneCheck@CDefView@@AAEJKK@Z @ 0x69A52205
 * Callers:
 *     ?_AddZoneToDataObject@CDefView@@AAEXPAUIDataObject@@@Z @ 0x69A48F93 (-_AddZoneToDataObject@CDefView@@AAEXPAUIDataObject@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AAEJKH@Z @ 0x69A52280 (-_ZoneCheckFrame@CDefView@@AAEJKH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CheckSecurityZoneUrl@@YGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@@Z @ 0x69A3CB8D (-CheckSecurityZoneUrl@@YGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@@Z.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AAEJPAPAGPA_N@Z @ 0x69A4C51D (-_GetFileSystemFolderPath@CDefView@@AAEJPAPAGPA_N@Z.c)
 */

void *__thiscall CDefView::_ZoneCheck(CDefView *this, unsigned int a2, unsigned int a3)
{
  void *v4; // esi
  unsigned __int16 **v5; // eax
  HWND v6; // ecx
  struct IUnknown *v8; // [esp+0h] [ebp-30h]
  struct ISecurityZoneChecker **v9; // [esp+4h] [ebp-2Ch]
  void (__stdcall *v10)(LPVOID); // [esp+10h] [ebp-20h] BYREF
  bool v11; // [esp+17h] [ebp-19h] BYREF
  int v12; // [esp+18h] [ebp-18h] BYREF
  int v13[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  v4 = 0;
  v13[0] = 0;
  v14 = 0;
  v5 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v13);
  if ( CDefView::_GetFileSystemFolderPath(this, v5, &v11) >= 0 && v11 )
    v4 = CheckSecurityZoneUrl(
           a3,
           v13[0],
           (const unsigned __int16 *)(a2 | 0x200A),
           0,
           *((_DWORD *)this + 19),
           v6,
           v8,
           v9);
  v14 = -1;
  if ( v13[0] )
  {
    v12 = v13[0];
    v10 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v12);
  }
  return v4;
}
