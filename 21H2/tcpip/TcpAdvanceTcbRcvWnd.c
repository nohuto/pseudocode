/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C000C4B0
 * Callers:
 *     TcpInspectReceive @ 0x1C0002FC4 (TcpInspectReceive.c)
 *     TcpDeliverReceive @ 0x1C000B370 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpDeliverInput @ 0x1C005A1B0 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1C0109CE8 (TcpInjectReceive.c)
 * Callees:
 *     WPP_SF_qD @ 0x1C0100918 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x1C010096C (WPP_SF_qDD.c)
 *     TcpSwitchTcbInput @ 0x1C0117AF8 (TcpSwitchTcbInput.c)
 */

void __fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v4; // r9d
  __int16 v5; // cx
  char v6; // al
  __int64 v7; // rcx
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rcx
  char v11; // r8
  __int64 v12; // rax

  v3 = a2;
  if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_72af69b37e7e39830a870693a0b84fdf_Traceguids, a1, a2);
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 64LL) + 8LL) += v3;
  }
  v4 = v3 + *(_DWORD *)(a1 + 408);
  *(_DWORD *)(a1 + 408) = v4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_72af69b37e7e39830a870693a0b84fdf_Traceguids, a1, v3, v4);
  }
  *(_DWORD *)(a1 + 424) -= v3;
  if ( (*(_BYTE *)(a1 + 664) & 1) != 0 )
    *(_QWORD *)(**(_QWORD **)(a1 + 784) + 48LL) += v3;
  if ( (*(_BYTE *)(a1 + 681) & 0x20) != 0 )
    return;
  v5 = *(_WORD *)(a1 + 120);
  if ( (v5 & 0x80u) == 0 )
  {
    v6 = *(_BYTE *)(a1 + 682);
    if ( (v6 & 4) != 0 )
      v7 = a1 + 440;
    else
      v7 = *(_QWORD *)(a1 + 544);
    if ( !v7 || !*(_QWORD *)(v7 + 24) )
      goto LABEL_11;
    return;
  }
  v8 = *(_DWORD *)(a1 + 116);
  v9 = *(_DWORD *)(a1 + 408);
  if ( (v8 & 0x4000000) != 0 )
  {
    if ( *(_DWORD *)(a1 + 416) - v9 <= 0 )
    {
      *(_DWORD *)(a1 + 116) = v8 & 0xFBFFFFFF;
      *(_WORD *)(a1 + 120) = v5 & 0xFF7F;
      TcpSwitchTcbInput(a1);
      v11 = *(_BYTE *)(a1 + 682);
      v12 = a1 + 440;
      if ( (v11 & 4) == 0 )
        v12 = *(_QWORD *)(a1 + 544);
      if ( !*(_QWORD *)(v12 + 24) )
        *(_BYTE *)(a1 + 682) = v11 | 0x80;
      return;
    }
    v6 = *(_BYTE *)(a1 + 682);
    v10 = a1 + 440;
    if ( (v6 & 4) != 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a1 + 412) - v9 <= 0 )
  {
    *(_DWORD *)(a1 + 116) = v8 | 0x4000000;
    TcpSwitchTcbInput(a1);
  }
  v6 = *(_BYTE *)(a1 + 682);
  v10 = a1 + 440;
  if ( (v6 & 4) == 0 )
LABEL_27:
    v10 = *(_QWORD *)(a1 + 544);
LABEL_28:
  if ( !*(_QWORD *)(v10 + 24) )
LABEL_11:
    *(_BYTE *)(a1 + 682) = v6 & 0x7F;
}
