/*
 * XREFs of ?TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ @ 0x69ABA6E0
 * Callers:
 *     <none>
 * Callees:
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG$$BY0L@G@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@ABQBGAAY0L@$$CBG@Z @ 0x69991201 (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTask.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z @ 0x69ABA9AA (-UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z.c)
 *     ?_RegisterOWL@CAssocHandler@@AAEXXZ @ 0x69ABB66F (-_RegisterOWL@CAssocHandler@@AAEXXZ.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 *     ?IsBrowserExtension@@YG_NPBG@Z @ 0x69CC406D (-IsBrowserExtension@@YG_NPBG@Z.c)
 */

int __stdcall CAssocHandler::TryRegisterApplicationAssoc(char **this)
{
  int v1; // edi
  int v2; // ebx
  char *v3; // edx
  unsigned int v4; // ecx
  void *v5; // eax
  int v6; // esi
  _DWORD *v7; // eax
  void *Progid; // eax
  _DWORD *v9; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-50h]
  unsigned int v12; // [esp+0h] [ebp-50h]
  const char *v13; // [esp+4h] [ebp-4Ch]
  int v14; // [esp+8h] [ebp-48h]
  unsigned __int16 *v15; // [esp+14h] [ebp-3Ch] BYREF
  _DWORD v16[6]; // [esp+18h] [ebp-38h] BYREF
  int v17; // [esp+30h] [ebp-20h] BYREF
  int v18; // [esp+34h] [ebp-1Ch] BYREF
  int v19; // [esp+38h] [ebp-18h] BYREF
  int v20[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v21; // [esp+4Ch] [ebp-4h]

  if ( !IsBrowserExtension(v11)
    && ((_BYTE)this[6] & 0x98) != 0
    && SHGetValueW(HKEY_CLASSES_ROOT, (LPCWSTR)this[7], 0, 0, 0, 0) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v17,
      this[7],
      0xFFFFFFFF);
    v21 = 0;
    v1 = v17;
    if ( !v17 )
    {
      v2 = -2147024882;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (void *)v2,
        v12,
        v13,
        v14);
LABEL_20:
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v17);
      return v2;
    }
    if ( !IsFileExtension(this[7]) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      v3 = this[7];
    }
    v4 = wcslen((const unsigned __int16 *)v3);
    if ( v4 <= 1 )
    {
      v2 = -2147418113;
      goto LABEL_10;
    }
    v18 = 0;
    LOBYTE(v21) = 1;
    v15 = (unsigned __int16 *)(v3 + 2);
    v5 = wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *,unsigned short [11]>(
           (unsigned int *)&v18,
           &v15,
           v4);
    v2 = (int)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v5,
        v12,
        v13,
        v14);
LABEL_19:
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v18);
      goto LABEL_20;
    }
    v19 = 0;
    LOBYTE(v21) = 2;
    v6 = v18;
    v16[0] = 24;
    v16[1] = v18;
    memset(&v16[2], 0, 12);
    v16[5] = v1;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v19);
    Progid = (void *)AssocMakeProgid(0, this[10], v16, v7);
    v2 = (int)Progid;
    if ( (int)Progid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        Progid,
        v12,
        v13,
        v14);
LABEL_18:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v19);
      goto LABEL_19;
    }
    v20[0] = 0;
    LOBYTE(v21) = 3;
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v20);
    v2 = AssocKeyFromElement((_DWORD **)this[5], (int)v9);
    if ( v2 < 0 || (v2 = AssocCopyVerbs(v20[0], v19), v2 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (void *)v2,
        v12,
        v13,
        v14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(v20);
      goto LABEL_18;
    }
    CAssocHandler::UpdatePromptCountInternal(this - 5, 0, v6);
    CAssocHandler::_RegisterOWL((CAssocHandler *)(this - 5));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v19);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v18);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v17);
  }
  return 0;
}
