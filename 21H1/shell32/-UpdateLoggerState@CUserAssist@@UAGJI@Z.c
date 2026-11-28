/*
 * XREFs of ?UpdateLoggerState@CUserAssist@@UAGJI@Z @ 0x69C96DF0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?UAIsTrackingEnabledInRegistry@@YGHPBG@Z @ 0x69911560 (-UAIsTrackingEnabledInRegistry@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CleanUpLogger@CUserAssist@@UAGJPBU_GUID@@@Z @ 0x69C96A50 (-CleanUpLogger@CUserAssist@@UAGJPBU_GUID@@@Z.c)
 */

int __thiscall CUserAssist::UpdateLoggerState(void *ecx0, CUserAssist *this, unsigned int a3)
{
  int v3; // esi
  BOOL v4; // eax
  bool v5; // bl
  _BYTE v7[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_UA_UpdateLoggerState_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v3 = -2147467259;
  if ( a3 < 9 )
  {
    v3 = 0;
    v4 = UAIsTrackingEnabledInRegistry((&off_69D41A84)[5 * a3]);
    v5 = v4;
    if ( byte_69D41A7C[20 * a3] != v4 )
    {
      if ( !v4 )
        v3 = CUserAssist::CleanUpLogger(this, (const struct _GUID *)*(&g_rgUALogInfo + 5 * a3));
      byte_69D41A7C[20 * a3] = v5;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_UA_UpdateLoggerState_Stop,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return v3;
}
