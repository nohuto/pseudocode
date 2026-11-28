/*
 * XREFs of NtfsAreClustersDangling @ 0x1C003126C
 * Callers:
 *     NtfsLockVolumeInternal @ 0x1C0164FD8 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 * Callees:
 *     WPP_SF_q @ 0x1C0043660 (WPP_SF_q.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C028D3A0 (FsLibGroupSubExtentsByDanglingMdl.c)
 */

char __fastcall NtfsAreClustersDangling(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // esi
  bool v4; // zf
  unsigned int v9; // eax
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rdx
  char v12; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v12 = 0;
  v4 = (*(_DWORD *)(a2 + 24) & 0x40000) == 0;
  Interval.QuadPart = -20000000LL;
  if ( !v4 && *(_QWORD *)(a2 + 224) && *(__int64 *)(a2 + 296) > 0 && *(_DWORD *)(a2 + 356) )
  {
    while ( 1 )
    {
      if ( a3 )
        KeDelayExecutionThread(0, 0, &Interval);
      if ( (int)FsLibGroupSubExtentsByDanglingMdl(
                  *(_QWORD *)(a2 + 224),
                  0,
                  *(_QWORD *)(a2 + 296),
                  *(_DWORD *)(a2 + 356),
                  0LL,
                  0LL,
                  (__int64)&v12) < 0 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v11 = 12LL;
LABEL_29:
          WPP_SF_q(*((_QWORD *)v10 + 3), v11, &WPP_c8f8a70836103e6cfcb42893579184a2_Traceguids, a2);
        }
        return 1;
      }
      if ( !v12 )
        break;
      v9 = v3++;
      if ( v9 >= 5 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v11 = 13LL;
          goto LABEL_29;
        }
        return 1;
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_c8f8a70836103e6cfcb42893579184a2_Traceguids, a2);
    }
  }
  return 0;
}
