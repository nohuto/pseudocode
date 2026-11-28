/*
 * XREFs of ?IsURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x69AB0032
 * Callers:
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x69AB000F (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x69AAF761 (-GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z.c)
 */

bool __thiscall NamespaceRestrictionHelper::IsURLItem(NamespaceRestrictionHelper *this, struct IShellItem *a2)
{
  bool IsURLW; // bl
  struct IShellItem *v3; // eax
  enum _SIGDN v5; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v6; // [esp+4h] [ebp-28h]
  void (__stdcall *v7)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  LPCWSTR v8; // [esp+14h] [ebp-18h] BYREF
  LPCWSTR pszPath[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  IsURLW = 0;
  pszPath[0] = 0;
  v10 = 0;
  v3 = (struct IShellItem *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
  if ( GetIdentityItemName(-2147319808, a2, v3, v5, v6) >= 0 )
    IsURLW = PathIsURLW(pszPath[0]);
  v10 = -1;
  if ( pszPath[0] )
  {
    v8 = pszPath[0];
    v7 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  return IsURLW;
}
