/*
 * XREFs of WfpIpv4InterfaceChangeCallback @ 0x1C0094220
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C0094298 (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C00942F8 (WfpAcquireSmallReadLock.c)
 */

void __fastcall WfpIpv4InterfaceChangeCallback(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  __int64 i; // r8
  bool v6; // al
  _OWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
  {
    memset(v7, 0, sizeof(v7));
    WfpAcquireSmallReadLock(a1, v7);
    for ( i = gWfpNexthopIfMap; (__int64 *)i != &gWfpNexthopIfMap; i = *(_QWORD *)i )
    {
      v4 = *(_QWORD *)(i + 40);
      if ( *(_DWORD *)(v4 + 8) == *(_DWORD *)(a2 + 16) )
      {
        v6 = *(_BYTE *)(a2 + 42) || *(_BYTE *)(a2 + 41);
        *(_BYTE *)(i + 48) = v6;
      }
    }
    WfpReleaseSmallReadLock(v4, v7);
  }
}
