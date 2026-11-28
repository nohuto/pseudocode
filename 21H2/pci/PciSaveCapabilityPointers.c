/*
 * XREFs of PciSaveCapabilityPointers @ 0x1C0046F60
 * Callers:
 *     PciProcessNewDevice @ 0x1C0047700 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     Feature_696148281__private_IsEnabledDeviceUsage @ 0x1C0012644 (Feature_696148281__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciSaveCapabilityPointers(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned __int8 v5; // r15
  unsigned int v6; // r8d
  unsigned __int8 v7; // al
  unsigned __int8 v8; // al
  unsigned int v9; // eax
  ULONG v10; // edi
  unsigned int v11; // ecx
  _WORD *v12; // rax
  int v13; // eax
  ULONG v14; // edx
  ULONG v15; // r8d
  unsigned __int16 v16; // bx
  __int64 (__fastcall *v17)(__int64, _QWORD); // rax
  int IsEnabledDeviceUsage; // eax
  unsigned __int8 v19[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int8 v20[4]; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int8 v21[4]; // [rsp+28h] [rbp-28h] BYREF
  int v22; // [rsp+2Ch] [rbp-24h] BYREF
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  int v24; // [rsp+38h] [rbp-18h]

  v19[0] = 0;
  *(_WORD *)v20 = 0;
  v23 = 0LL;
  v24 = 0;
  v22 = 0;
  *(_WORD *)v21 = 0;
  PciReadDeviceConfig(a1, v21, 6u, 2u);
  if ( (v21[0] & 0x10) == 0 )
    return 0LL;
  if ( !*(_BYTE *)(a1 + 48) || *(_BYTE *)(a1 + 48) == 1 )
  {
    v6 = 52;
    v5 = 64;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 48) != 2 )
      return 3221225485LL;
    v5 = 72;
    v6 = 20;
  }
  PciReadDeviceConfig(a1, v19, v6, 1u);
  v7 = v19[0];
  *(_BYTE *)(a1 + 50) = v19[0];
  if ( !v7 )
    return 0LL;
  while ( v7 >= v5 && (v7 & 3) == 0 && v7 != 0xFF )
  {
    PciReadDeviceConfig(a1, v20, v7, 2u);
    switch ( v20[0] )
    {
      case 1u:
        *(_BYTE *)(a1 + 51) = v19[0];
        break;
      case 5u:
        *(_BYTE *)(a1 + 56) = v19[0];
        break;
      case 0x10u:
        *(_BYTE *)(a1 + 60) = v19[0];
        break;
      default:
        switch ( v20[0] )
        {
          case 2u:
          case 0xEu:
            *(_BYTE *)(a1 + 53) = v19[0];
            break;
          case 7u:
            *(_BYTE *)(a1 + 54) = v19[0];
            break;
          case 8u:
            if ( (int)EmClientQueryRuleState(&GUID_EM_CPU_TYPE_AMD, &v22) >= 0 && v22 == 2 )
            {
              v9 = v19[0];
              if ( !*(_BYTE *)(a1 + 58) )
                *(_BYTE *)(a1 + 58) = v19[0];
              PciReadDeviceConfig(a1, (unsigned __int8 *)&v23, v9, 4u);
              if ( (WORD1(v23) & 0xF800) == 0xA800 )
                *(_BYTE *)(a1 + 59) = v19[0];
            }
            break;
          case 0xDu:
            if ( *(_BYTE *)(a1 + 48) == 1 )
              *(_BYTE *)(a1 + 52) = v19[0];
            break;
          case 0x11u:
            v8 = v19[0];
            if ( (*(_QWORD *)(a1 + 1400) & 0x2000000000LL) != 0 )
              v8 = 0;
            *(_BYTE *)(a1 + 57) = v8;
            break;
          case 0x13u:
            *(_BYTE *)(a1 + 55) = v19[0];
            break;
          case 0x15u:
            *(_BYTE *)(a1 + 61) = v19[0];
            break;
          default:
            goto LABEL_34;
        }
        break;
    }
LABEL_34:
    v10 = v19[0];
    if ( !PciCfgManagedBySecurePci )
    {
      if ( (v19[0] & 3) != 0 )
        return 3221225858LL;
      v11 = 0;
      v12 = &PciStandardCapabilityRegisters;
      while ( *v12 != v20[0] )
      {
        ++v11;
        v12 += 8;
        if ( v11 >= 0xA )
          goto LABEL_39;
      }
      v16 = v12[1];
      if ( v16
        || (v17 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v12 + 1)) != 0LL && (v16 = v17(a1, v19[0])) != 0 )
      {
        IsEnabledDeviceUsage = Feature_696148281__private_IsEnabledDeviceUsage();
        v14 = v10;
        if ( IsEnabledDeviceUsage )
        {
          if ( v10 >= a2->SizeOfBitMap )
            return 3221225858LL;
          v15 = v16;
          if ( v16 > a2->SizeOfBitMap - v10 )
            return 3221225858LL;
        }
        else
        {
          v15 = v16;
        }
      }
      else
      {
LABEL_39:
        v13 = Feature_696148281__private_IsEnabledDeviceUsage();
        v14 = v10;
        if ( v13 && (v10 >= a2->SizeOfBitMap || a2->SizeOfBitMap - v10 < 2) )
          return 3221225858LL;
        v15 = 2;
      }
      RtlClearBits(a2, v14, v15);
    }
    v7 = v20[1];
    v19[0] = v20[1];
    if ( !v20[1] )
      return 0LL;
  }
  return 3221225862LL;
}
