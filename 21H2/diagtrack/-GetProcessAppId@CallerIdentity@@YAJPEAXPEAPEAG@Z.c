/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1802B1E14
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180266FC8 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18012D02C (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     CoTaskMemFree_0 @ 0x18014A990 (CoTaskMemFree_0.c)
 *     WINRT_CoTaskMemAlloc @ 0x18014B43B (WINRT_CoTaskMemAlloc.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1802B1BA4 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?CloseToken@SysAppId@ProcessToken@ARI@@YAXPEAX@Z @ 0x1802B1BD4 (-CloseToken@SysAppId@ProcessToken@ARI@@YAXPEAX@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1802B1C2C (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1802B1FC0 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x1802B211C (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1802B2184 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, unsigned __int16 **a2, unsigned __int16 **a3)
{
  void **v5; // r8
  void *v6; // rdx
  int v7; // edi
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v8; // r9
  void *v9; // rdx
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r14
  unsigned __int16 *v13; // rbx
  const unsigned __int16 *v14; // r8
  unsigned int AppUserModelId; // eax
  unsigned __int16 *v16; // rcx
  bool *v18; // [rsp+20h] [rbp-30h]
  unsigned __int64 *v19; // [rsp+28h] [rbp-28h]
  unsigned int v20; // [rsp+30h] [rbp-20h]
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v21[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HANDLE TokenHandle; // [rsp+88h] [rbp+38h] BYREF
  SIZE_T cb; // [rsp+90h] [rbp+40h] BYREF

  *a2 = 0LL;
  *(_OWORD *)v21 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v21, a2);
  v7 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(ProcessHandle, &TokenHandle, v5);
  if ( !v7 )
  {
    v7 = ARI::ProcessToken::SysAppId::Open(TokenHandle, v21, &v21[1], v8, v18);
    ARI::ProcessToken::SysAppId::CloseToken((ARI::ProcessToken::SysAppId *)TokenHandle, v9);
  }
  if ( v7 > 0 )
    v7 = (unsigned __int16)v7 | 0x80070000;
  if ( v7 != -2147023728 && v7 != -2147024891 )
  {
    if ( v7 < 0 )
    {
      v10 = 165LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_23;
    }
    if ( ARI::ProcessToken::SysAppId::GetAppUserModelId((ARI::ProcessToken::SysAppId *)v21[1], 0LL, &TokenHandle, 0LL) != 122 )
    {
      v7 = -2147418113;
      v10 = 168LL;
      goto LABEL_11;
    }
    CoTaskMemFree_0(0LL);
    v11 = (unsigned int)TokenHandle;
    v12 = (unsigned int)TokenHandle + 1LL;
    if ( v12 < (unsigned int)TokenHandle )
    {
      v7 = -2147024362;
    }
    else
    {
      v13 = 0LL;
      v7 = ULongLongMult((unsigned int)TokenHandle + 1LL, 2uLL, &cb);
      if ( v7 >= 0 )
      {
        v13 = (unsigned __int16 *)WINRT_CoTaskMemAlloc(cb);
        if ( v13 )
        {
LABEL_17:
          StringCchCopyNExW(v13, v12, v14, v11, (unsigned __int16 **)v18, v19, v20);
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)v21[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)TokenHandle,
                             &TokenHandle,
                             (unsigned int *)v13);
          if ( !AppUserModelId )
          {
            *a2 = v13;
            CoTaskMemFree_0(0LL);
            v7 = 0;
            goto LABEL_23;
          }
          v7 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xAC,
                 (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
                 (const char *)AppUserModelId);
          v16 = v13;
LABEL_22:
          CoTaskMemFree_0(v16);
          goto LABEL_23;
        }
        v7 = -2147024882;
      }
      if ( v7 >= 0 )
        goto LABEL_17;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v7);
    v16 = 0LL;
    goto LABEL_22;
  }
LABEL_23:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v21, v6);
  return (unsigned int)v7;
}
