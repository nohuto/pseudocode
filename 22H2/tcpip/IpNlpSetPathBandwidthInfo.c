/*
 * XREFs of IpNlpSetPathBandwidthInfo @ 0x1C0032CC0
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C00325D0 (IpNlpSetPathInfo.c)
 * Callees:
 *     WPP_SF_q @ 0x1C00F4608 (WPP_SF_q.c)
 *     WPP_SF_IIDD @ 0x1C015A970 (WPP_SF_IIDD.c)
 */

__int64 __fastcall IpNlpSetPathBandwidthInfo(__int64 *a1, __int64 a2, char *a3)
{
  int v4; // r10d
  char v6; // si
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r8
  char v11; // al
  PDEVICE_OBJECT v12; // rcx
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned __int64 v17; // r9
  BOOL v18; // [rsp+30h] [rbp-18h]

  v4 = 0;
  *a3 = 0;
  if ( a2 )
  {
    if ( *a1 == 1 )
    {
      *(_BYTE *)(a2 + 32) = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_41d50e27bb0637ce2515575202b328a0_Traceguids,
          *(_QWORD *)(a2 + 8));
      }
      return 0LL;
    }
    v6 = *((_BYTE *)a1 + 16);
    v7 = *a1;
    v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v9 = (v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8;
    *(_QWORD *)(a2 + 16) += (a1[1] - *(_QWORD *)(a2 + 16)) >> 3;
    if ( (unsigned int)(v9 - *(_DWORD *)(a2 + 4)) > 4 || (v10 = *(_QWORD *)(a2 + 8), v10 <= v7) )
    {
      *(_QWORD *)(a2 + 8) = v7;
      v11 = 1;
      *(_BYTE *)(a2 + 24) = v6;
      v10 = v7;
    }
    else
    {
      v11 = 0;
    }
    *a3 = v11;
    if ( v11 )
    {
      *(_BYTE *)(a2 + 32) = 0;
      *(_DWORD *)(a2 + 4) = v9;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        return 0LL;
      }
      v14 = *(_BYTE *)(a2 + 24) == 0;
      v15 = 14LL;
      v16 = *(_QWORD *)(a2 + 16);
      v17 = *(_QWORD *)(a2 + 8);
      v18 = 1;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        return 0LL;
      }
      v15 = 15LL;
      v14 = *(_BYTE *)(a2 + 24) == 0;
      v18 = *(_BYTE *)(a2 + 32) == 0;
      v16 = *(_QWORD *)(a2 + 16);
      v17 = v10;
    }
    LOBYTE(v4) = !v14;
    WPP_SF_IIDD(*((_QWORD *)v12 + 3), v15, v10, v17, v16, v4, v18);
    return 0LL;
  }
  return 3221225659LL;
}
