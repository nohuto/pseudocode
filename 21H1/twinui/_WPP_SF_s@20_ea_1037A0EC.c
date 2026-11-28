/*
 * XREFs of _WPP_SF_s@20 @ 0x1037A0EC
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5 (-OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z @ 0x10378931 (-OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AAEXABURUNNING_SHARE_INFO@@@Z @ 0x103797A7 (-_ActivateRunningShare@FlowUIBase@@AAEXABURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall WPP_SF_s(void *this, int a2, int a3, const char *a4)
{
  const char *v4; // edx

  v4 = a4;
  if ( a4 )
    strlen(a4);
  else
    v4 = "NULL";
  return _EtwTraceMessage(a2, a3, 43, WPP_12322ab774f73d0db76a30000e031099_Traceguids, this, v4);
}
