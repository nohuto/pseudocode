/*
 * XREFs of ?InitializeExclusionList@QuietHoursService@@AAEXXZ @ 0x100EFDE7
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z @ 0x100EFA40 (-SubscribeToServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     _SHEnumStringValueW@28 @ 0x100EFF1D (_SHEnumStringValueW@28.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QAEX$$QAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x100EFFCB (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 */

void __thiscall QuietHoursService::InitializeExclusionList(QuietHoursService *this)
{
  HKEY *v1; // eax
  int v2; // edi
  int v3; // edx
  size_t v4; // [esp-4h] [ebp-45Ch]
  int v5; // [esp+10h] [ebp-448h] BYREF
  int v6; // [esp+14h] [ebp-444h] BYREF
  int v7; // [esp+18h] [ebp-440h] BYREF
  int v8; // [esp+1Ch] [ebp-43Ch] BYREF
  void *Src[6]; // [esp+20h] [ebp-438h] BYREF
  _BYTE v10[520]; // [esp+38h] [ebp-420h] BYREF
  _BYTE v11[532]; // [esp+240h] [ebp-218h] BYREF
  int v12; // [esp+454h] [ebp-4h]

  v7 = 0;
  v12 = 1;
  v1 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v7);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\FullScreenExclusionList",
          0,
          1u,
          v1) )
  {
    LODWORD(v4) = 520;
    v8 = 260;
    v2 = 0;
    memset(v11, 0, v4);
    v6 = 260;
    v3 = 0;
    while ( SHEnumStringValueW(v7, v3, v10, &v8, &v5, v11, &v6) >= 0 )
    {
      ++v2;
      std::wstring::wstring(v11);
      LOBYTE(v12) = 2;
      std::vector<std::wstring>::push_back(Src);
      LOBYTE(v12) = 1;
      std::wstring::_Tidy(Src, 0, 1, 0);
      v3 = v2;
      v8 = 260;
      v6 = 260;
    }
  }
  v12 = 3;
  if ( v7 )
  {
    v5 = v7;
    v8 = (int)RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v5);
  }
}
