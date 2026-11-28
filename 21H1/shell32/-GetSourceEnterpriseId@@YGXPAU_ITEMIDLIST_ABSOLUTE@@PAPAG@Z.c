/*
 * XREFs of ?GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B6B6E7
 * Callers:
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z @ 0x69AC79FF (-IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?IsLegacyEfsFile@EdpHelpers@@YG_NPBG@Z @ 0x69B74BB5 (-IsLegacyEfsFile@EdpHelpers@@YG_NPBG@Z.c)
 */

void __fastcall GetSourceEnterpriseId(const ITEMIDLIST *a1, struct IShellItem *a2)
{
  PWSTR *v4; // eax
  EdpHelpers *v5; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v6; // [esp+4h] [ebp-2Ch]
  void (__stdcall *v7)(LPVOID); // [esp+10h] [ebp-20h] BYREF
  int v8; // [esp+14h] [ebp-1Ch] BYREF
  int v9; // [esp+18h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  a2->lpVtbl = 0;
  ppv[0] = 0;
  v11 = 1;
  v9 = 0;
  v4 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v9);
  if ( SHGetNameFromIDList(a1, SIGDN_FILESYSPATH, v4) >= 0 && !EdpHelpers::IsLegacyEfsFile(v5, v6) )
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    if ( SHCreateItemFromIDList(a1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
      IShellItem_GetEnterpriseId((_DWORD **)ppv[0], a2);
  }
  LOBYTE(v11) = 0;
  if ( v9 )
  {
    v8 = v9;
    v7 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
}
