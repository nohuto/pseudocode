/*
 * XREFs of IppUpdateOffloadCapabilities @ 0x1C0154CBC
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C0150000 (IpFlcUpdateInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C015424C (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C008E750 (IppNotifyInterfaceChange.c)
 */

_DWORD *__fastcall IppUpdateOffloadCapabilities(__int64 a1, __int64 a2)
{
  char *v4; // r8
  char v5; // r11
  char v6; // dl
  char v7; // cl
  char v8; // dl
  char v9; // cl
  char v10; // r8
  char v11; // dl
  char v12; // cl
  char v13; // r8
  char v14; // cl
  char v15; // dl
  char v16; // cl
  char v17; // dl
  bool v18; // zf
  char v19; // cl
  char v20; // dl
  char v21; // cl
  char v22; // cl
  char v23; // dl

  v4 = *(char **)(*(_QWORD *)a1 + 40LL);
  *(_BYTE *)(a1 + 128) &= ~0x20u;
  *(_BYTE *)(a1 + 411) &= ~4u;
  v5 = *(_BYTE *)(a1 + 411);
  v6 = *(_BYTE *)(a1 + 128) & 0xFB;
  if ( v4 != Ipv4Global )
  {
    v19 = v6 | ((*(_DWORD *)(a2 + 24) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 128) = v19;
    v20 = v19 & 0xF7 | ((*(_DWORD *)(a2 + 24) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 128) = v20;
    v21 = v20 & 0xEC | ((*(_DWORD *)(a2 + 24) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 128) = v21;
    v13 = v21 & 0x7F | (*(_DWORD *)(a2 + 96) != 0 ? 0x80 : 0);
    *(_BYTE *)(a1 + 128) = v13;
    v22 = *(_BYTE *)(a1 + 129) & 0xFB | ((*(_DWORD *)(a2 + 32) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 129) = v22;
    v23 = v22 & 0xF7 | ((*(_DWORD *)(a2 + 32) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 129) = v23;
    v18 = TcpipIsServerSKU == 0;
    *(_BYTE *)(a1 + 129) = v23 & 0xEC | ((*(_DWORD *)(a2 + 32) & 0xC) != 4 ? 0 : 0x10);
    *(_OWORD *)(a1 + 860) = *(_OWORD *)(a2 + 92);
    if ( !v18 )
      *(_OWORD *)(a1 + 888) = *(_OWORD *)(a2 + 200);
    goto LABEL_8;
  }
  v7 = v6 | ((*(_DWORD *)(a2 + 8) & 0xC0) != 64 ? 0 : 4);
  *(_BYTE *)(a1 + 128) = v7;
  v8 = v7 & 0xF7 | ((*(_DWORD *)(a2 + 8) & 0x30) != 16 ? 0 : 8);
  *(_BYTE *)(a1 + 128) = v8;
  v9 = v8 & 0xEF | ((*(_DWORD *)(a2 + 8) & 0xC) != 4 ? 0 : 0x10);
  *(_BYTE *)(a1 + 128) = v9;
  v10 = v9 & 0xFE | ((*(_DWORD *)(a2 + 8) & 0x300) == 256);
  *(_BYTE *)(a1 + 128) = v10;
  v11 = v10 & 0xFD | ((*(_DWORD *)(a2 + 8) & 3) != 1 ? 0 : 2);
  *(_BYTE *)(a1 + 128) = v11;
  v12 = v11 & 0xBF | (*(_DWORD *)(a2 + 40) != 0 ? 0x40 : 0);
  *(_BYTE *)(a1 + 128) = v12;
  v13 = v12 & 0x7F | (*(_DWORD *)(a2 + 84) != 0 ? 0x80 : 0);
  *(_BYTE *)(a1 + 128) = v13;
  v14 = *(_BYTE *)(a1 + 129) & 0xFB | ((*(_DWORD *)(a2 + 16) & 0xC0) != 64 ? 0 : 4);
  *(_BYTE *)(a1 + 129) = v14;
  v15 = v14 & 0xF7 | ((*(_DWORD *)(a2 + 16) & 0x30) != 16 ? 0 : 8);
  *(_BYTE *)(a1 + 129) = v15;
  v16 = v15 & 0xEF | ((*(_DWORD *)(a2 + 16) & 0xC) != 4 ? 0 : 0x10);
  *(_BYTE *)(a1 + 129) = v16;
  v17 = v16 & 0xFE | ((*(_DWORD *)(a2 + 16) & 0x300) == 256);
  *(_BYTE *)(a1 + 129) = v17;
  v18 = TcpipIsServerSKU == 0;
  *(_BYTE *)(a1 + 129) = v17 & 0xFD | ((*(_DWORD *)(a2 + 16) & 3) != 1 ? 0 : 2);
  *(_OWORD *)(a1 + 832) = *(_OWORD *)(a2 + 36);
  *(_QWORD *)(a1 + 848) = *(_QWORD *)(a2 + 80);
  *(_DWORD *)(a1 + 856) = *(_DWORD *)(a2 + 88);
  if ( !v18 )
  {
    *(_QWORD *)(a1 + 876) = *(_QWORD *)(a2 + 188);
    *(_DWORD *)(a1 + 884) = *(_DWORD *)(a2 + 196);
  }
  if ( (v13 & 1) != 0 )
  {
LABEL_8:
    if ( (v13 & 8) != 0 )
    {
      v13 |= 0x20u;
      *(_BYTE *)(a1 + 128) = v13;
    }
    if ( (v13 & 4) != 0 )
      *(_BYTE *)(a1 + 411) = v5 | 4;
  }
  return IppNotifyInterfaceChange(a1, 0, 0, 0LL, 12);
}
