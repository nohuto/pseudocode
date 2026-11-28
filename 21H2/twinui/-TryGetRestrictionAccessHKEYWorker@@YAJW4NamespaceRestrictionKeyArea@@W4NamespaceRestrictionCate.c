/*
 * XREFs of ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x18033CDA0
 * Callers:
 *     ??R_lambda_3be3b2e63ca7ca28954ad74bc491bf30_@@QEBAJXZ @ 0x18032E2F4 (--R_lambda_3be3b2e63ca7ca28954ad74bc491bf30_@@QEBAJXZ.c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x18032FFA8 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x18033CBC4 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180027EE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG3PEAPEAU1@@Z @ 0x18033CA6C (-TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestric.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TryGetRestrictionAccessHKEYWorker(int a1, int a2, const WCHAR *a3, const WCHAR *a4, HKEY hKey)
{
  HKEY v9; // rsi
  int v10; // ebx
  __int64 v11; // rdx
  HKEY v12; // rax
  HKEY v14; // [rsp+40h] [rbp-10h] BYREF
  char v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v9 = hKey;
  *(_QWORD *)hKey = 0LL;
  hKey = 0LL;
  v14 = 0LL;
  v15 = 1;
  v10 = TryCheckAndOpenRestrictionKey(HKEY_LOCAL_MACHINE, a1, a2, a3, a4, (HKEY)&v14);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v14);
  if ( v10 < 0 )
  {
    v11 = 181LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v10);
    goto LABEL_15;
  }
  v12 = hKey;
  if ( hKey )
    goto LABEL_13;
  if ( (unsigned int)(a1 + 1) <= 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v14 = 0LL;
    v15 = 1;
    v10 = TryCheckAndOpenRestrictionKey(HKEY_CURRENT_USER, a1, a2, a3, a4, (HKEY)&v14);
    if ( v15 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        v14);
    if ( v10 < 0 )
    {
      v11 = 195LL;
      goto LABEL_11;
    }
    v12 = hKey;
    if ( hKey )
    {
LABEL_13:
      hKey = 0LL;
      *(_QWORD *)v9 = v12;
    }
  }
  v10 = 0;
LABEL_15:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v10;
}
