/*
 * XREFs of IppFillUnicastAddressRw @ 0x1C008EE2C
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C008E950 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     <none>
 */

char __fastcall IppFillUnicastAddressRw(__int64 a1, __int64 a2)
{
  _BYTE *v4; // r11
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rbx
  unsigned int v8; // eax
  int v9; // ecx
  unsigned __int64 v10; // r8
  unsigned int v11; // edx
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // eax
  int v17; // eax

  v4 = *(_BYTE **)(a1 + 8);
  v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v6 = v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1);
  v7 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
  v8 = *(_DWORD *)(a1 + 144);
  v9 = -1;
  v10 = v6 >> 8;
  if ( v8 == -1 )
  {
    v12 = -1;
  }
  else
  {
    v11 = v10 - *(_DWORD *)(a1 + 148);
    if ( v11 >= v8 )
    {
      v12 = 0;
      goto LABEL_5;
    }
    v12 = v8 - v11;
  }
  if ( v12 != -1 )
  {
LABEL_5:
    v13 = v12 >> 1;
    goto LABEL_6;
  }
  v13 = -1;
LABEL_6:
  *(_DWORD *)a2 = v13;
  v14 = *(_DWORD *)(a1 + 140);
  if ( v14 == -1 )
  {
    v16 = -1;
LABEL_9:
    if ( v16 == -1 )
      goto LABEL_11;
    goto LABEL_10;
  }
  v15 = v10 - *(_DWORD *)(a1 + 148);
  if ( v15 < v14 )
  {
    v16 = v14 - v15;
    goto LABEL_9;
  }
  v16 = 0;
LABEL_10:
  v9 = v16 >> 1;
LABEL_11:
  *(_DWORD *)(a2 + 4) = v9;
  *(_DWORD *)(a2 + 8) = (int)(*(_DWORD *)(a1 + 60) << 24) >> 28;
  *(_DWORD *)(a2 + 12) = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 156);
  *(_BYTE *)(a2 + 17) = *(_BYTE *)(a1 + 56) & 1;
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 168);
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 56) >> 7;
  LOBYTE(v17) = *(_BYTE *)(a1 + 138);
  *(_BYTE *)(a2 + 25) = v17;
  if ( *(_BYTE *)(a1 + 60) == 21 )
  {
    LOBYTE(v17) = TcpipPortTrackerMode;
    if ( (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194) && (v4[409] & 8) == 0 )
    {
      v17 = *(_DWORD *)(a2 + 8);
      if ( !*(_DWORD *)(v7 + 17676) )
        v17 = 4;
      *(_DWORD *)(a2 + 8) = v17;
    }
  }
  return v17;
}
