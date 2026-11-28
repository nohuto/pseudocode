/*
 * XREFs of ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CG_NXZ @ 0x102FE8C1
 * Callers:
 *     ?_RegisterHotkeys@OOBEExperienceManager@@AAEJXZ @ 0x102FE6E8 (-_RegisterHotkeys@OOBEExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C3C (-_Throw_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

bool __stdcall OOBEExperienceManager::s_ShouldDisableHotkeys()
{
  void **v0; // eax
  void *v1; // ecx
  PWSTR v2; // esi
  bool v3; // bl
  void *v5; // [esp+0h] [ebp-48h]
  unsigned int v6; // [esp+0h] [ebp-48h]
  const char *v7; // [esp+4h] [ebp-44h]
  const char *v8; // [esp+8h] [ebp-40h]
  void (__stdcall *v9)(LPVOID); // [esp+10h] [ebp-38h] BYREF
  unsigned __int16 *v10; // [esp+14h] [ebp-34h] BYREF
  void (__stdcall *v11)(LPVOID); // [esp+18h] [ebp-30h] BYREF
  PWSTR v12; // [esp+1Ch] [ebp-2Ch] BYREF
  unsigned int cchPathOut; // [esp+20h] [ebp-28h]
  void *cchPathOut_4; // [esp+24h] [ebp-24h]
  void *v15; // [esp+28h] [ebp-20h]
  PWSTR pszPathOut; // [esp+2Ch] [ebp-1Ch] BYREF
  unsigned __int16 *v17; // [esp+30h] [ebp-18h] BYREF
  bool v18; // [esp+37h] [ebp-11h]
  int v19; // [esp+44h] [ebp-4h]
  void *retaddr; // [esp+4Ch] [ebp+4h]

  v18 = 0;
  v19 = 1;
  v17 = 0;
  v0 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v17);
  v15 = (void *)SHGetKnownFolderPath(&FOLDERID_Windows, 0x5000u, 0, (PWSTR *)v0);
  if ( (int)v15 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v15,
      (unsigned int)v5,
      v7,
      (int)v8);
    goto LABEL_9;
  }
  cchPathOut = wcslen(v17) + 37;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPathOut,
    v17,
    cchPathOut);
  LOBYTE(v19) = 2;
  v1 = retaddr;
  if ( !pszPathOut )
  {
LABEL_9:
    wil::details::in1diag3::_Throw_NullAlloc(
      v1,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v5,
      (unsigned int)v7,
      v8);
    JUMPOUT(0x102FEA05);
  }
  cchPathOut_4 = (void *)PathCchCombine(
                           pszPathOut,
                           __PAIR64__((unsigned int)v17, cchPathOut),
                           L"setup\\scripts\\DisableCMDRequest.TAG",
                           (PCWSTR)v5);
  if ( (int)cchPathOut_4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      cchPathOut_4,
      v6,
      v7,
      (int)v8);
    goto LABEL_9;
  }
  v2 = pszPathOut;
  v3 = PathFileExistsW(pszPathOut);
  v18 = v3;
  LOBYTE(v19) = 1;
  v12 = v2;
  v11 = CoTaskMemFree;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  LOBYTE(v19) = 0;
  if ( v17 )
  {
    v10 = v17;
    v9 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  v19 = -1;
  return v3;
}
