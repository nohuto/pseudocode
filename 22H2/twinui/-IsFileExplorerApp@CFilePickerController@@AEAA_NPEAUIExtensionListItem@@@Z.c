/*
 * XREFs of ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z @ 0x1803317BC
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18032DF70 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033078 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180409934 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CFilePickerController::IsFileExplorerApp(LPCWCH *this, struct IExtensionListItem *a2)
{
  int AppIdForExtensionListItem; // eax
  WCHAR *v5; // rbx
  char v6; // di
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCWCH lpString1; // [rsp+60h] [rbp+18h] BYREF

  lpString1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpString1,
    0LL);
  AppIdForExtensionListItem = GetAppIdForExtensionListItem(a2, (unsigned __int16 **)&lpString1);
  v5 = (WCHAR *)lpString1;
  if ( AppIdForExtensionListItem >= 0 )
  {
    v6 = 1;
    if ( CompareStringOrdinal(lpString1, -1, this[138], -1, 1) == 2 )
      goto LABEL_5;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4BD,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)AppIdForExtensionListItem);
  }
  v6 = 0;
LABEL_5:
  if ( v5 )
    CoTaskMemFree(v5);
  return v6;
}
