/*
 * XREFs of IPSecProcessNdisSendOffloadInfoV2 @ 0x1C02524F8
 * Callers:
 *     IPSecSendOffload @ 0x1C024E34C (IPSecSendOffload.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0180268 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C0244708 (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecGetEspPadLength @ 0x1C0244B38 (IPSecGetEspPadLength.c)
 */

char __fastcall IPSecProcessNdisSendOffloadInfoV2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        __int64 a7)
{
  int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // edx
  char v11; // bp
  char v12; // si
  int v14; // edx
  unsigned int v15; // r8d
  __int64 SecurityContext; // rax
  __int64 v17; // r11
  __int64 v18; // r9
  int v19; // r10d
  unsigned int v20; // ecx
  __int64 v21; // rdx
  unsigned int MaxPacketLengthFromNBL; // eax
  __int64 v23; // r8
  int *v24; // rdx
  __int64 v25; // r8
  int v26; // ecx

  *(_QWORD *)(a1 + 152) = a3;
  v8 = *(_DWORD *)(a2 + 184);
  v9 = a2;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( v8 )
  {
    do
    {
      if ( *(_DWORD *)IPSecGetCurrentSecurityInfo(v9, v10) == 1 )
        v11 = 1;
      else
        v12 = 1;
      v10 = v14 + 1;
    }
    while ( v10 < v15 );
  }
  SecurityContext = IpSecGetSecurityContext(a1);
  v17 = a7;
  v18 = a6;
  v19 = *(_DWORD *)SecurityContext & 0x1000;
  if ( v12 )
  {
    *(_BYTE *)(a1 + 240) = a5;
    v20 = a4;
    if ( a6 )
    {
      SecurityContext = a7;
      v21 = a6;
      do
      {
        if ( *(_DWORD *)SecurityContext != 50 )
          v20 += *(_DWORD *)(SecurityContext + 4);
        SecurityContext += 8LL;
        --v21;
      }
      while ( v21 );
    }
    *(_BYTE *)(a1 + 243) = v20 >> 2;
    if ( v19 )
    {
      MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
      LOBYTE(SecurityContext) = IPSecGetEspPadLength(MaxPacketLengthFromNBL, *(_DWORD *)(v23 + 360));
      *(_BYTE *)(a1 + 241) = SecurityContext;
    }
  }
  if ( v11 )
    *(_BYTE *)(a1 + 242) = a4 >> 2;
  if ( v19 && (_DWORD)v18 )
  {
    v24 = (int *)(v17 + 4);
    v25 = v18;
    do
    {
      LODWORD(SecurityContext) = *(_DWORD *)(a1 + 160);
      v26 = *v24;
      v24 += 2;
      *(_DWORD *)(a1 + 160) = SecurityContext ^ (SecurityContext ^ (SecurityContext + (v26 << 20))) & 0x3FF00000;
      --v25;
    }
    while ( v25 );
  }
  return SecurityContext;
}
