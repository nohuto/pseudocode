/*
 * XREFs of PciCfgGetCapabilityRegistersToCapture @ 0x1C003F50C
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C00636D4 (ExpressCompatibilitySaveExtendedCapabilities.c)
 * Callees:
 *     Feature_696148281__private_IsEnabledDeviceUsage @ 0x1C0012644 (Feature_696148281__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciCfgGetCapabilityRegistersToCapture(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        char a4,
        PRTL_BITMAP BitMapHeader)
{
  unsigned int v5; // edi
  _WORD *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // ecx
  int v10; // eax
  _RTL_BITMAP *v11; // rcx
  ULONG v12; // edx
  ULONG v13; // r8d
  unsigned __int16 v14; // bx
  __int64 (__fastcall *v15)(__int64, _QWORD); // rax
  int IsEnabledDeviceUsage; // eax

  v5 = a2;
  if ( !PciCfgManagedBySecurePci )
  {
    v7 = &PciStandardCapabilityRegisters;
    if ( !a4 )
      v7 = &PciExtendedCapabilityRegisters;
    v8 = a4 != 0 ? 2 : 4;
    if ( (a2 & 3) != 0 )
      return 3221225858LL;
    v9 = 0;
    while ( *v7 != a3 )
    {
      ++v9;
      v7 += 8;
      if ( v9 >= (a4 != 0 ? 10 : 17) )
        goto LABEL_8;
    }
    v14 = v7[1];
    if ( v14 || (v15 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v7 + 1)) != 0LL && (v14 = v15(a1, a2)) != 0 )
    {
      IsEnabledDeviceUsage = Feature_696148281__private_IsEnabledDeviceUsage();
      v12 = v5;
      if ( IsEnabledDeviceUsage )
      {
        if ( v5 >= BitMapHeader->SizeOfBitMap )
          return 3221225858LL;
        v13 = v14;
        if ( v14 > BitMapHeader->SizeOfBitMap - v5 )
          return 3221225858LL;
      }
      else
      {
        v13 = v14;
      }
      v11 = BitMapHeader;
    }
    else
    {
LABEL_8:
      v10 = Feature_696148281__private_IsEnabledDeviceUsage();
      v11 = BitMapHeader;
      v12 = v5;
      if ( v10 && (v5 >= BitMapHeader->SizeOfBitMap || v8 > BitMapHeader->SizeOfBitMap - v5) )
        return 3221225858LL;
      v13 = v8;
    }
    RtlClearBits(v11, v12, v13);
  }
  return 0LL;
}
