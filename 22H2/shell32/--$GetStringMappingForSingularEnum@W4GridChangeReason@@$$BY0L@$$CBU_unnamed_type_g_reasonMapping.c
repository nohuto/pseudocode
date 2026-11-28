/*
 * XREFs of ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AEAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x1805A40B4
 * Callers:
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1805A4850 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _invalid_parameter_noinfo @ 0x1801150CA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 */

void **__fastcall GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(
        void **a1,
        int a2)
{
  const WCHAR *v3; // rax
  __int64 v5; // rcx
  size_t v6; // rdi
  size_t v7; // rbp
  char *v8; // rax
  const char *v9; // r9
  char *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char **v14; // rdx
  void *v15; // rcx
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = &pszStart;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v5;
  }
  while ( v5 );
  v6 = 2 * (v3 - &pszStart);
  v7 = v6 + 2;
  v8 = (char *)CoTaskMemAlloc(v6 + 2);
  v10 = v8;
  if ( v8 )
  {
    if ( v6 )
    {
      if ( v7 < v6 )
      {
        memset_0(v8, 0, v7);
        *(_DWORD *)_o__errno(v12, v11, v13) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v8, &pszStart, v6);
      }
    }
    *(_WORD *)&v10[v6] = 0;
  }
  *a1 = v10;
  v14 = (char **)&unk_1806013F0;
  while ( *(_DWORD *)v14 != a2 )
  {
    v14 += 2;
    if ( v14 == (char **)off_1806014A0 )
      return a1;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    pv,
    v14[1],
    0xFFFFFFFFFFFFFFFFuLL,
    v9);
  if ( a1 == pv )
  {
    v15 = pv[0];
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      pv[0]);
    v15 = 0LL;
  }
  if ( v15 )
    CoTaskMemFree(v15);
  return a1;
}
