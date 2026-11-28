/*
 * XREFs of WmsgpConnect @ 0x14009E668
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14008C814 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x14009E4EC (WmsgGetSwitchUserLogonInfo.c)
 *     WmsgSendMessage @ 0x14009E564 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14009E5C4 (WmsgSendReconnectionUpdateMessage.c)
 * Callees:
 *     StringCchPrintfW @ 0x14001E9B0 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 */

__int64 __fastcall WmsgpConnect(unsigned int a1, RPC_BINDING_HANDLE *a2)
{
  __int64 v3; // r9
  unsigned __int32 v4; // ebx
  int v6; // [rsp+20h] [rbp-88h]
  UUID Uuid; // [rsp+30h] [rbp-78h] BYREF
  wchar_t pszDest[40]; // [rsp+40h] [rbp-68h] BYREF

  v6 = 0;
  Uuid = 0LL;
  v3 = 0LL;
  if ( a1 != -1 )
    v3 = a1;
  StringCchPrintfW(pszDest, 0x25uLL, L"b08669ee-8cb5-43a5-a017-84fe%08X", v3, v6, a2);
  v4 = UuidFromStringW(pszDest, &Uuid);
  if ( !v4 )
  {
    stru_1400CFA88.Flags = 1;
    stru_1400CFA88.ObjectUuid = Uuid;
    v4 = RpcBindingCreateW(&stru_1400CFA88, &stru_1400CD9F8, &stru_1400CFA78, a2);
    if ( !v4 )
      v4 = RpcBindingBind(0LL, *a2, &unk_1400A48B0);
  }
  if ( v4 && *a2 )
  {
    RpcBindingFree(a2);
    *a2 = 0LL;
  }
  return v4;
}
