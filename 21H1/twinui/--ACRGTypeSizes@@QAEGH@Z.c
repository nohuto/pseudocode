/*
 * XREFs of ??ACRGTypeSizes@@QAEGH@Z @ 0x10308916
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YGJPAV?$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z @ 0x1030CC0C (-InitPropVariantFromPropVariantDSA@@YGJPAV-$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int16 __stdcall CRGTypeSizes::operator[](__int16 a1)
{
  unsigned int v1; // ecx

  v1 = a1 & 0xFFF;
  if ( v1 <= 0x1F )
    return *((_WORD *)&CRGTypeSizes::m_ucTypeSizesA + v1);
  if ( v1 - 64 <= 9 )
    return *((_WORD *)&_GUID_75498f52_dbd6_430b_9062_14ac08383aa9.Data1 + v1);
  if ( v1 == 4095 )
    return 4104;
  return 32;
}
