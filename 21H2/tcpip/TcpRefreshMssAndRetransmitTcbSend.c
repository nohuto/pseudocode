/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x1C00FF8FC
 * Callers:
 *     TcpTcbControlReceive @ 0x1C0115620 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C001FF10 (TcpTcbDelay.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005F340 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbSend @ 0x1C0100850 (TcpUpdateTcbSend.c)
 *     WPP_SF_qDD @ 0x1C010096C (WPP_SF_qDD.c)
 */

void __fastcall TcpRefreshMssAndRetransmitTcbSend(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax

  v2 = *(_DWORD *)(a1 + 164);
  v4 = *(_DWORD *)(a1 + 172);
  TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  if ( v4 != *(_DWORD *)(a1 + 172) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_ef20b102754339b498954eb4e546f31c_Traceguids,
        a1,
        v2,
        *(_DWORD *)(a1 + 164));
    }
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( *(_QWORD *)(a1 + 336) )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
        {
          v6 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          if ( (int)v6 - *(_DWORD *)(a1 + 124) >= 0 && (int)v6 - *(_DWORD *)(a1 + 128) < 0 )
          {
            *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164);
            v7 = *(_DWORD *)(a1 + 692);
            if ( (v7 & 0x2000) != 0 )
              *(_DWORD *)(a1 + 692) = v7 | 0x8000;
            TcpUpdateTcbSend(a1, v6);
            if ( (*(_WORD *)(a1 + 122) & 0x4000) == 0 )
            {
              v8 = *(_DWORD *)(a1 + 124);
              if ( *(_DWORD *)(a1 + 128) == v8 )
                *(_DWORD *)(a1 + 128) = v8 + 1;
            }
            *(_DWORD *)(a1 + 116) |= 0x4000u;
            TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
          }
        }
      }
    }
  }
}
