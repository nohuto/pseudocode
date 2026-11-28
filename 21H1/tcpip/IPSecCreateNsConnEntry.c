/*
 * XREFs of IPSecCreateNsConnEntry @ 0x1C0243E60
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C0243F28 (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C630 (WfpAllocFromNPagedLookasideList.c)
 *     ReferenceAdd @ 0x1C0186DE8 (ReferenceAdd.c)
 *     ReferenceInit @ 0x1C0186DF4 (ReferenceInit.c)
 */

__int64 __fastcall IPSecCreateNsConnEntry(_OWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  _OWORD *v6; // r8
  __int64 v7; // rcx
  int v8; // r9d

  v4 = WfpAllocFromNPagedLookasideList(&gIPSecConnentryLookaside, a2);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecCreateNsConnEntry");
  }
  else
  {
    v6 = (_OWORD *)*a2;
    *v6 = *a1;
    v6[1] = a1[1];
    v6[2] = a1[2];
    v6[3] = a1[3];
    v6[4] = a1[4];
    ReferenceInit((_DWORD *)(*a2 + 80LL));
    ReferenceInit((_DWORD *)(*a2 + 84LL));
    ReferenceAdd(v7, (volatile signed __int32 *)(*a2 + 80LL));
    *(_DWORD *)(*a2 + 136LL) = v8;
    *(_DWORD *)(*a2 + 140LL) = v8;
    *(_DWORD *)(*a2 + 144LL) = v8;
  }
  return v5;
}
