/*
 * XREFs of WfpQueryRealNextHopInterface @ 0x1C01C0B7C
 * Callers:
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C0A8C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C0088D88 (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C0088DE8 (WfpAcquireSmallReadLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C0136D84 (IN6_IS_ADDR_ISATAP.c)
 */

__int64 __fastcall WfpQueryRealNextHopInterface(int a1, __int64 a2, int a3, _QWORD *a4, _BYTE *a5)
{
  int v5; // ebx
  bool v10; // r15
  bool v11; // r12
  __int64 v12; // rcx
  __int64 i; // rcx
  __int64 v14; // rax
  _BYTE v16[56]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  memset(v16, 0, 32);
  v10 = *(_WORD *)a2 == in6addr_6to4prefix.u.Word[0];
  v11 = IN6_IS_ADDR_ISATAP(a2);
  WfpAcquireSmallReadLock(v12, (__int64)v16);
  for ( i = gWfpNexthopIfMap; (__int64 *)i != &gWfpNexthopIfMap; i = *(_QWORD *)i )
  {
    if ( a1 == 11 )
    {
      if ( !v10 || *(_DWORD *)(i + 16) != 11 )
        continue;
      if ( *(_DWORD *)(i + 20) == *(_DWORD *)(a2 + 2) )
        goto LABEL_15;
    }
    if ( a1 == 13
      && v11
      && *(_DWORD *)(i + 16) == 13
      && *(_QWORD *)(i + 28) == *(_QWORD *)(a2 + 8)
      && *(_QWORD *)(i + 20) == *(_QWORD *)a2
      && *(_DWORD *)(i + 36) == a3 )
    {
LABEL_15:
      v14 = *(_QWORD *)(i + 40);
      v5 = 1;
      *a4 = v14;
      _InterlockedAdd((volatile signed __int32 *)(v14 + 152), 1u);
      LOBYTE(i) = *(_BYTE *)(i + 48);
      *a5 = i;
      break;
    }
  }
  WfpReleaseSmallReadLock(i, (__int64)v16);
  return v5 == 0 ? 0xC0000225 : 0;
}
