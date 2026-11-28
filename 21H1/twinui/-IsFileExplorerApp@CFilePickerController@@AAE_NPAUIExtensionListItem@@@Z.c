/*
 * XREFs of ?IsFileExplorerApp@CFilePickerController@@AAE_NPAUIExtensionListItem@@@Z @ 0x10333083
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z @ 0x10330880 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z @ 0x103DB562 (-GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z.c)
 */

char __thiscall CFilePickerController::IsFileExplorerApp(LPCWCH *this, struct IExtensionListItem *a2)
{
  void *AppIdForExtensionListItem; // eax
  char v4; // bl
  struct IExtensionListItem *v6; // [esp+0h] [ebp-28h]
  unsigned int v7; // [esp+0h] [ebp-28h]
  unsigned __int16 **v8; // [esp+4h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  void (__stdcall *v11)(LPVOID); // [esp+10h] [ebp-18h] BYREF
  LPCWCH v12; // [esp+14h] [ebp-14h] BYREF
  LPCWCH lpString1; // [esp+18h] [ebp-10h] BYREF
  int v14; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  lpString1 = 0;
  v14 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString1);
  AppIdForExtensionListItem = (void *)GetAppIdForExtensionListItem(v6, v8);
  if ( (int)AppIdForExtensionListItem >= 0 )
  {
    v4 = 1;
    if ( CompareStringOrdinal(lpString1, -1, this[164], -1, 1) == 2 )
      goto LABEL_5;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      AppIdForExtensionListItem,
      v7,
      v9,
      v10);
  }
  v4 = 0;
LABEL_5:
  v14 = -1;
  if ( lpString1 )
  {
    v12 = lpString1;
    v11 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  return v4;
}
