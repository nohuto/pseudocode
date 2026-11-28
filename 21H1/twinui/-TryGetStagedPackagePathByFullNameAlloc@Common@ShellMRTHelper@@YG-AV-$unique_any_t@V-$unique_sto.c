/*
 * XREFs of ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG@Z @ 0x1039C93D
 * Callers:
 *     ??R_lambda_b862f2928fa42d4e4183ee4c5d830c80_@@QBEJPBGPAPAG@Z @ 0x1014B770 (--R_lambda_b862f2928fa42d4e4183ee4c5d830c80_@@QBEJPBGPAPAG@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YGKPAXIPBDK@Z @ 0x10398E53 (-Log_Win32@in1diag3@details@wil@@YGKPAXIPBDK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x1039D78F (-_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 */

void **__fastcall ShellMRTHelper::Common::TryGetStagedPackagePathByFullNameAlloc(void **a1, int a2)
{
  int v3; // ebx
  void *StagedPackagePathByFullName2; // eax
  wil::details::in1diag3 *v5; // ecx
  void **v6; // eax
  void **v7; // edi
  void *v8; // ebx
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  unsigned int v13; // [esp+8h] [ebp-18h]
  void (__stdcall *v14)(LPVOID); // [esp+10h] [ebp-10h] BYREF
  int v15; // [esp+14h] [ebp-Ch] BYREF
  int v16; // [esp+18h] [ebp-8h] BYREF
  int v17; // [esp+1Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+24h] [ebp+4h]

  v17 = 0;
  v3 = a2;
  v16 = a2;
  *a1 = 0;
  StagedPackagePathByFullName2 = (void *)GetStagedPackagePathByFullName2(a2, 2, &v17, 0);
  if ( StagedPackagePathByFullName2 == (void *)122 )
  {
    v6 = (void **)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                    &v15,
                    0,
                    v17 - 1);
    v7 = v6;
    if ( a1 != v6 )
    {
      v8 = *v6;
      if ( *a1 )
        wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*a1);
      *a1 = v8;
      *v7 = 0;
      v3 = v16;
    }
    if ( v15 )
    {
      v16 = v15;
      v14 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v16);
    }
    if ( *a1 )
    {
      v9 = (void *)GetStagedPackagePathByFullName2(v3, 2, &v17, *a1);
      if ( v9 )
        wil::details::in1diag3::_Log_Win32(
          (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          v9,
          v11,
          v12,
          v13);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
        (void *)0x8007000E,
        v11,
        v12,
        v13);
    }
  }
  else if ( StagedPackagePathByFullName2 != (void *)1168 && StagedPackagePathByFullName2 != (void *)15701 )
  {
    wil::details::in1diag3::Log_Win32((int)retaddr, v5, StagedPackagePathByFullName2, v11, v12, v13);
  }
  return a1;
}
