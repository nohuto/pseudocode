/*
 * XREFs of _ILIsParentByPath@12 @ 0x69AAB6B0
 * Callers:
 *     ?IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0DA0 (-IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADD20 (-_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AAEHXZ @ 0x69C08C44 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AAEHXZ.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C384AC (-CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3997D (-IsBackupLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

BOOL __fastcall ILIsParentByPath(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  int v4; // ebx
  LPCWSTR *v6; // eax
  HRESULT v7; // esi
  int v8; // esi
  LPCWSTR *v9; // eax
  HRESULT v10; // esi
  char v11; // al
  unsigned int v13; // [esp+0h] [ebp-434h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-430h]
  void (__stdcall *v15)(LPVOID); // [esp+Ch] [ebp-428h] BYREF
  unsigned __int16 *v16; // [esp+10h] [ebp-424h] BYREF
  unsigned __int16 *v17; // [esp+14h] [ebp-420h] BYREF
  WCHAR String2[260]; // [esp+18h] [ebp-41Ch] BYREF
  WCHAR String1[262]; // [esp+220h] [ebp-214h] BYREF

  v4 = 0;
  String2[0] = 0;
  if ( a1 )
  {
    v17 = 0;
    v6 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
    v7 = SHGetPathFromIDListAlloc(a1, v6, 16777218);
    if ( v7 >= 0 )
      v7 = StringCchCopyW(260, (char *)String2, v17, v13, v14);
    v8 = ~v7;
    if ( v17 )
    {
      v16 = v17;
      v15 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
    }
    if ( v8 < 0 )
    {
      String1[0] = 0;
      if ( a2 )
      {
        v17 = 0;
        v9 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
        v10 = SHGetPathFromIDListAlloc(a2, v9, 16777218);
        if ( v10 >= 0 )
          v10 = StringCchCopyW(260, (char *)String1, v17, v13, v14);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v17);
        if ( v10 >= 0 )
        {
          v11 = PathComparePaths(String2, String1);
          if ( (v11 & 4) != 0 )
          {
            return a3;
          }
          else if ( (v11 & 8) != 0 )
          {
            return a3 == 0;
          }
        }
      }
    }
  }
  return v4;
}
