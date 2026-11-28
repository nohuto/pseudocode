/*
 * XREFs of WfpVpnUninitNrptTriggers @ 0x1C013B880
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00870D0 (KfdDispatchDevCtl.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0139FD0 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C013B738 (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnUninitNrptTriggers(_QWORD *a1, char a2)
{
  if ( a1 )
    *a1 = 0LL;
  WfpVpnUninitNrptTriggerInternal(a2, 0LL, 0LL);
  return 0LL;
}
