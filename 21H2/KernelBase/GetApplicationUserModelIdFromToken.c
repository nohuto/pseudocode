/*
 * XREFs of GetApplicationUserModelIdFromToken @ 0x180037920
 * Callers:
 *     <none>
 * Callees:
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180032E90 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800350EC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180070A20 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 */

LONG __stdcall GetApplicationUserModelIdFromToken(
        HANDLE token,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  void *v6; // rdx
  LONG v7; // ebx
  LONG AppUserModelId; // eax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v10[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  if ( !token || !applicationUserModelIdLength || *applicationUserModelIdLength && !applicationUserModelId )
    return 87;
  *(_OWORD *)v10 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI **)v10, applicationUserModelIdLength);
  v7 = ARI::ProcessToken::SysAppId::Open(token, v10, (const UNICODE_STRING **)&v10[1], 0LL);
  if ( v7 )
  {
    if ( v7 == 1168 )
      v7 = 15703;
  }
  else
  {
    AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                       (ARI::ProcessToken::SysAppId *)v10[1],
                       (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)*applicationUserModelIdLength,
                       (unsigned int)&v11,
                       (unsigned int *)applicationUserModelId,
                       &v10[0]->Version);
    v7 = AppUserModelId;
    if ( !AppUserModelId || AppUserModelId == 122 )
      *applicationUserModelIdLength = v11;
  }
  ARI::ProcessToken::AutoSysAppId::Close((ARI **)v10, v6);
  return v7;
}
