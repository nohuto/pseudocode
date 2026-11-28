/*
 * XREFs of WfpVpnConfigureParameters @ 0x1C013C19C
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0088620 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpVpnConfigureParameters(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  struct _LOCK_STATE_EX v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  v3 = 0;
  *(_WORD *)&v5.OldIrql = 0;
  *a1 = 0LL;
  v5.Flags = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v5);
  if ( (_DWORD)v2 )
  {
    dword_1C020B01C = v2;
    stru_1C020B990.QuadPart = -10000000 * v2;
  }
  else
  {
    v3 = -1073741811;
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v5);
  return v3;
}
