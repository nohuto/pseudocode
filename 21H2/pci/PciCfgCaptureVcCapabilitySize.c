/*
 * XREFs of PciCfgCaptureVcCapabilitySize @ 0x1C0054C50
 * Callers:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C00547B0 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 */

__int64 __fastcall PciCfgCaptureVcCapabilitySize(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rax
  __int64 result; // rax
  int v5; // ebp
  unsigned int v6; // ebx
  int v7; // esi
  unsigned int i; // ebp
  __int64 v9; // rax
  int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-34h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h] BYREF
  int v15; // [rsp+30h] [rbp-28h]

  v12 = 0;
  v14 = 0LL;
  v15 = 0;
  v13 = 0;
  if ( !a2 )
    return 0LL;
  v3 = *(_QWORD *)(a1 + 200);
  if ( !v3 || (result = *(unsigned __int16 *)(v3 + 314), !(_WORD)result) )
  {
    v5 = a2;
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v12, a2 + 4, 4u);
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, v5 + 8, 4u);
    v6 = 12 * (v12 & 7) + 28;
    if ( HIBYTE(v13) && 16 * (HIBYTE(v13) + 1) > v6 )
      v6 = 16 * (HIBYTE(v13) + 1);
    v7 = 0;
    for ( i = v5 + 16; ; i += 12 )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v14, i, 0xCu);
      if ( BYTE3(v14) )
        break;
LABEL_7:
      if ( ++v7 > (v12 & 7) )
      {
        v9 = *(_QWORD *)(a1 + 200);
        if ( v9 )
          *(_WORD *)(v9 + 314) = v6;
        return (unsigned __int16)v6;
      }
    }
    if ( (_BYTE)v14 )
    {
      switch ( (unsigned __int8)v14 )
      {
        case 1u:
          v10 = 32;
          goto LABEL_27;
        case 2u:
          v10 = 64;
          goto LABEL_27;
        case 3u:
        case 4u:
          v10 = 128;
          goto LABEL_27;
        case 5u:
          v10 = 256;
          goto LABEL_27;
      }
    }
    v10 = 0;
LABEL_27:
    v11 = 16 * BYTE3(v14) + ((unsigned int)(v10 << ((v12 >> 10) & 3)) >> 3);
    if ( v11 > v6 )
      v6 = v11;
    goto LABEL_7;
  }
  return result;
}
