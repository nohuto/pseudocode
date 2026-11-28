/*
 * XREFs of PciCfgGetCapabilityRegistersToCapture @ 0x1C005F870
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C00614E4 (ExpressCompatibilitySaveExtendedCapabilities.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciCfgGetCapabilityRegistersToCapture(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        char a4,
        PRTL_BITMAP BitMapHeader)
{
  ULONG v5; // ebx
  _WORD *v7; // rax
  unsigned int v8; // edi
  unsigned int v10; // ecx
  ULONG v11; // r8d
  unsigned __int16 v12; // cx
  __int64 (__fastcall *v13)(__int64, _QWORD); // rax

  v5 = a2;
  if ( !PciCfgManagedBySecurePci )
  {
    v7 = &PciStandardCapabilityRegisters;
    if ( !a4 )
      v7 = &PciExtendedCapabilityRegisters;
    v8 = a4 != 0 ? 0xFFFFFFFE : 0;
    if ( (a2 & 3) != 0 )
      return 3221225858LL;
    v10 = 0;
    while ( *v7 != a3 )
    {
      ++v10;
      v7 += 8;
      if ( v10 >= (a4 != 0 ? 10 : 17) )
        goto LABEL_9;
    }
    v12 = v7[1];
    if ( !v12 )
    {
      v13 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v7 + 1);
      if ( !v13 || (v12 = v13(a1, a2)) == 0 )
      {
LABEL_9:
        v11 = v8 + 4;
        goto LABEL_10;
      }
    }
    v11 = v12;
LABEL_10:
    RtlClearBits(BitMapHeader, v5, v11);
  }
  return 0LL;
}
