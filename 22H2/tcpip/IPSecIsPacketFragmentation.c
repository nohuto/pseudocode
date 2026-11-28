/*
 * XREFs of IPSecIsPacketFragmentation @ 0x1C024DB10
 * Callers:
 *     IPsecCheckInterfaceAndPacket @ 0x1C024E738 (IPsecCheckInterfaceAndPacket.c)
 * Callees:
 *     IPSecGetSessionInformationFromSa @ 0x1C02384E0 (IPSecGetSessionInformationFromSa.c)
 *     IpSecGetPacketInformation @ 0x1C023AD4C (IpSecGetPacketInformation.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C0244708 (IPSecGetMaxPacketLengthFromNBL.c)
 */

bool __fastcall IPSecIsPacketFragmentation(__int64 a1, __int64 a2, int a3, int a4, int a5, unsigned int a6)
{
  int v8; // edi
  unsigned int MaxPacketLengthFromNBL; // eax
  int v10; // ebx
  int v11; // esi
  int v12; // ecx
  __int64 v13; // r8
  char *v14; // rdx
  _BYTE v16[4]; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+98h] [rbp+38h] BYREF

  v8 = 0;
  v18 = 0LL;
  v19 = 0;
  IPSecGetSessionInformationFromSa(a3, a2, (__int64)&v18, &v19, (__int64)v16);
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  v10 = 0;
  v11 = a5 + MaxPacketLengthFromNBL + a4;
  v12 = 0;
  LOBYTE(a5) = 0;
  if ( v19 )
  {
    v13 = v19;
    v14 = &v17;
    do
    {
      if ( *((_DWORD *)v14 - 1) == 50 )
        v12 = 1;
      v10 += *(_DWORD *)v14;
      v14 += 8;
      --v13;
    }
    while ( v13 );
    if ( v12 )
    {
      IpSecGetPacketInformation(a1, MaxPacketLengthFromNBL, &a5);
      v8 = (unsigned __int8)a5 + DWORD2(v18) + 2;
    }
  }
  return v11 + v8 + v10 > a6;
}
