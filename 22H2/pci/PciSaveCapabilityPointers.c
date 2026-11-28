/*
 * XREFs of PciSaveCapabilityPointers @ 0x1C0044CD0
 * Callers:
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciSaveCapabilityPointers(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned int v4; // r8d
  unsigned __int8 v5; // si
  unsigned __int8 v6; // al
  ULONG v7; // edi
  unsigned int v8; // ecx
  _WORD *v9; // rax
  ULONG v10; // r8d
  unsigned __int16 v11; // cx
  __int64 (__fastcall *v13)(__int64, _QWORD); // rax
  unsigned int v14; // eax
  unsigned __int8 v15[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int8 v16[4]; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int8 v17[4]; // [rsp+28h] [rbp-28h] BYREF
  int v18; // [rsp+2Ch] [rbp-24h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+38h] [rbp-18h]

  v15[0] = 0;
  *(_WORD *)v16 = 0;
  v19 = 0LL;
  v20 = 0;
  v18 = 0;
  *(_WORD *)v17 = 0;
  PciReadDeviceConfig(a1, v17, 6u, 2u);
  if ( (v17[0] & 0x10) == 0 )
    return 0LL;
  if ( !*(_BYTE *)(a1 + 48) || *(_BYTE *)(a1 + 48) == 1 )
  {
    v4 = 52;
    v5 = 64;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 48) != 2 )
      return 3221225485LL;
    v5 = 72;
    v4 = 20;
  }
  PciReadDeviceConfig(a1, v15, v4, 1u);
  v6 = v15[0];
  *(_BYTE *)(a1 + 50) = v15[0];
  if ( !v6 )
    return 0LL;
  while ( v6 >= v5 && (v6 & 3) == 0 && v6 != 0xFF )
  {
    PciReadDeviceConfig(a1, v16, v6, 2u);
    switch ( v16[0] )
    {
      case 1u:
        *(_BYTE *)(a1 + 51) = v15[0];
        break;
      case 5u:
        *(_BYTE *)(a1 + 56) = v15[0];
        break;
      case 0x10u:
        *(_BYTE *)(a1 + 60) = v15[0];
        break;
      default:
        switch ( v16[0] )
        {
          case 2u:
          case 0xEu:
            *(_BYTE *)(a1 + 53) = v15[0];
            break;
          case 7u:
            *(_BYTE *)(a1 + 54) = v15[0];
            break;
          case 8u:
            if ( (int)EmClientQueryRuleState(&GUID_EM_CPU_TYPE_AMD, &v18) >= 0 && v18 == 2 )
            {
              v14 = v15[0];
              if ( !*(_BYTE *)(a1 + 58) )
                *(_BYTE *)(a1 + 58) = v15[0];
              PciReadDeviceConfig(a1, (unsigned __int8 *)&v19, v14, 4u);
              if ( (WORD1(v19) & 0xF800) == 0xA800 )
                *(_BYTE *)(a1 + 59) = v15[0];
            }
            break;
          case 0xDu:
            if ( *(_BYTE *)(a1 + 48) == 1 )
              *(_BYTE *)(a1 + 52) = v15[0];
            break;
          case 0x11u:
            if ( (*(_QWORD *)(a1 + 1400) & 0x2000000000LL) != 0 )
              *(_BYTE *)(a1 + 57) = 0;
            else
              *(_BYTE *)(a1 + 57) = v15[0];
            break;
          case 0x13u:
            *(_BYTE *)(a1 + 55) = v15[0];
            break;
          case 0x15u:
            *(_BYTE *)(a1 + 61) = v15[0];
            break;
          default:
            goto LABEL_15;
        }
        break;
    }
LABEL_15:
    v7 = v15[0];
    if ( !PciCfgManagedBySecurePci )
    {
      if ( (v15[0] & 3) != 0 )
        return 3221225858LL;
      v8 = 0;
      v9 = &PciStandardCapabilityRegisters;
      while ( *v9 != v16[0] )
      {
        ++v8;
        v9 += 8;
        if ( v8 >= 0xA )
          goto LABEL_20;
      }
      v11 = v9[1];
      if ( !v11 )
      {
        v13 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v9 + 1);
        if ( !v13 || (v11 = v13(a1, v15[0])) == 0 )
        {
LABEL_20:
          v10 = 2;
          goto LABEL_23;
        }
      }
      v10 = v11;
LABEL_23:
      RtlClearBits(a2, v7, v10);
    }
    v6 = v16[1];
    v15[0] = v16[1];
    if ( !v16[1] )
      return 0LL;
  }
  return 3221225862LL;
}
