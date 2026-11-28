/*
 * XREFs of PciUpdateAncestorSubordinateBuses @ 0x1C0061614
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C004FCF8 (PciConfigureBusNumbers.c)
 *     PciCaptureBusNumbers @ 0x1C00613EC (PciCaptureBusNumbers.c)
 * Callees:
 *     PciExtendBusNumberRange @ 0x1C00614BC (PciExtendBusNumberRange.c)
 */

void __fastcall PciUpdateAncestorSubordinateBuses(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rcx

  if ( a1 )
  {
    v2 = a2;
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 144);
      if ( !v4 )
        break;
      if ( v2 <= (unsigned __int8)*(_DWORD *)(v3 + 296) )
        break;
      PciExtendBusNumberRange(v4, v2);
      v3 = *(_QWORD *)(v3 + 104);
    }
    while ( v3 );
  }
}
