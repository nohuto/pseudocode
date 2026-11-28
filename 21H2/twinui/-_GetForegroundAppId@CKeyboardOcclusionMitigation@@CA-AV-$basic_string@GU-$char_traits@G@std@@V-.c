/*
 * XREFs of ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z @ 0x1800B1814
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800678CC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003095C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033408 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180064BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800B194C (-GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall CKeyboardOcclusionMitigation::_GetForegroundAppId(_QWORD *a1, CallerIdentity *this)
{
  char *v4; // rsi
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  LPWSTR FileNameW; // rax
  _QWORD *result; // rax
  void *v9; // rbx
  LPVOID pv[6]; // [rsp+28h] [rbp-30h] BYREF
  DWORD dwProcessId; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR pszPath; // [rsp+78h] [rbp+20h] BYREF

  pv[1] = (LPVOID)-2LL;
  try
  {
    dwProcessId = 0;
    GetWindowThreadProcessId((HWND)this, &dwProcessId);
    v4 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
    pv[2] = v4;
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      pv[0] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        pv,
        0LL);
      if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(this, (HWND)pv, v5) >= 0 )
      {
        v9 = pv[0];
        std::wstring::wstring(a1, pv[0]);
        if ( v9 )
          CoTaskMemFree(v9);
        goto LABEL_10;
      }
      pszPath = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&pszPath,
        0LL);
      if ( (int)CallerIdentity::GetProcessAppIdWithAppResolverFallback(v4, &pszPath, v6) >= 0 && pszPath )
      {
        FileNameW = PathFindFileNameW(pszPath);
        std::wstring::wstring(a1, FileNameW);
        if ( pszPath )
          CoTaskMemFree((LPVOID)pszPath);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
LABEL_10:
        CloseHandle(v4);
        return a1;
      }
      if ( pszPath )
        CoTaskMemFree((LPVOID)pszPath);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
    std::wstring::wstring(a1, (void *)&word_1804A34A3[1]);
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v4);
    result = a1;
  }
  catch ( ... )
  {
    std::wstring::wstring(a1, (void *)&word_1804A34A3[1]);
    return a1;
  }
  return result;
}
