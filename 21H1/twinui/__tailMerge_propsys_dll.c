/*
 * XREFs of __tailMerge_propsys_dll @ 0x10128602
 * Callers:
 *     __imp_load__PropVariantToFileTime@12 @ 0x101285F8 (__imp_load__PropVariantToFileTime@12.c)
 *     __imp_load__PropVariantToUInt32@8 @ 0x10128613 (__imp_load__PropVariantToUInt32@8.c)
 *     __imp_load__PropVariantCompareEx@16 @ 0x1012861D (__imp_load__PropVariantCompareEx@16.c)
 *     __imp_load__PSCreateMemoryPropertyStore@8 @ 0x10128627 (__imp_load__PSCreateMemoryPropertyStore@8.c)
 *     __imp_load__PropVariantChangeType@16 @ 0x10128631 (__imp_load__PropVariantChangeType@16.c)
 *     __imp_load__PropVariantToStringAlloc@8 @ 0x1012863B (__imp_load__PropVariantToStringAlloc@8.c)
 *     __imp_load__PropVariantToBoolean@8 @ 0x10128645 (__imp_load__PropVariantToBoolean@8.c)
 *     __imp_load__PropVariantToWinRTPropertyValue@12 @ 0x1012864F (__imp_load__PropVariantToWinRTPropertyValue@12.c)
 *     __imp_load__PropVariantToInt32@8 @ 0x10128659 (__imp_load__PropVariantToInt32@8.c)
 *     __imp_load__InitVariantFromDoubleArray@12 @ 0x10128663 (__imp_load__InitVariantFromDoubleArray@12.c)
 *     __imp_load__PSPropertyBag_WriteDWORD@12 @ 0x1012866D (__imp_load__PSPropertyBag_WriteDWORD@12.c)
 *     __imp_load__PSCreateMultiplexPropertyStore@16 @ 0x10128677 (__imp_load__PSCreateMultiplexPropertyStore@16.c)
 *     __imp_load__PropVariantToString@12 @ 0x10128681 (__imp_load__PropVariantToString@12.c)
 *     __imp_load__PSGetPropertyFromPropertyStorage@16 @ 0x1012868B (__imp_load__PSGetPropertyFromPropertyStorage@16.c)
 *     __imp_load__PropVariantToVariant@8 @ 0x10128695 (__imp_load__PropVariantToVariant@8.c)
 *     __imp_load__PSCreateSimplePropertyChange@20 @ 0x1012869F (__imp_load__PSCreateSimplePropertyChange@20.c)
 *     __imp_load__InitPropVariantFromPropVariantVectorElem@12 @ 0x101286A9 (__imp_load__InitPropVariantFromPropVariantVectorElem@12.c)
 *     __imp_load__PropVariantGetElementCount@4 @ 0x101286B3 (__imp_load__PropVariantGetElementCount@4.c)
 *     __imp_load__PSGetPropertyDescription@12 @ 0x101286BD (__imp_load__PSGetPropertyDescription@12.c)
 *     __imp_load__PSCreatePropertyChangeArray@24 @ 0x101286C7 (__imp_load__PSCreatePropertyChangeArray@24.c)
 *     __imp_load__PSGetCanonicalValue@12 @ 0x101286D1 (__imp_load__PSGetCanonicalValue@12.c)
 *     __imp_load__PropVariantToStringWithDefault@8 @ 0x101286DB (__imp_load__PropVariantToStringWithDefault@8.c)
 *     __imp_load__PSFormatForDisplay@20 @ 0x101286E5 (__imp_load__PSFormatForDisplay@20.c)
 *     __imp_load__PSGetPropertyKeyFromName@8 @ 0x101286EF (__imp_load__PSGetPropertyKeyFromName@8.c)
 *     __imp_load__PropVariantConcatenateAsVector@12 @ 0x101286F9 (__imp_load__PropVariantConcatenateAsVector@12.c)
 *     __imp_load__VariantToStringWithDefault@8 @ 0x10128703 (__imp_load__VariantToStringWithDefault@8.c)
 *     __imp_load__PropVariantToGUID@8 @ 0x1012870D (__imp_load__PropVariantToGUID@8.c)
 *     __imp_load__PSPropertyBag_WriteStream@12 @ 0x10128717 (__imp_load__PSPropertyBag_WriteStream@12.c)
 *     __imp_load__PSPropertyBag_WritePropertyKey@12 @ 0x10128721 (__imp_load__PSPropertyBag_WritePropertyKey@12.c)
 *     __imp_load__PSPropertyBag_WriteBSTR@12 @ 0x1012872B (__imp_load__PSPropertyBag_WriteBSTR@12.c)
 *     __imp_load__PSPropertyBag_ReadStream@12 @ 0x10128735 (__imp_load__PSPropertyBag_ReadStream@12.c)
 *     __imp_load__PSPropertyBag_ReadPropertyKey@12 @ 0x1012873F (__imp_load__PSPropertyBag_ReadPropertyKey@12.c)
 *     __imp_load__PSPropertyBag_ReadInt@12 @ 0x10128749 (__imp_load__PSPropertyBag_ReadInt@12.c)
 *     __imp_load__PSPropertyBag_ReadBSTR@12 @ 0x10128753 (__imp_load__PSPropertyBag_ReadBSTR@12.c)
 *     __imp_load__VariantToBuffer@12 @ 0x1012875D (__imp_load__VariantToBuffer@12.c)
 *     __imp_load__PSGetPropertyDescriptionListFromString@12 @ 0x10128767 (__imp_load__PSGetPropertyDescriptionListFromString@12.c)
 *     __imp_load__PropVariantToStringVectorAlloc@12 @ 0x10128771 (__imp_load__PropVariantToStringVectorAlloc@12.c)
 *     __imp_load__VariantCompare@8 @ 0x1012877B (__imp_load__VariantCompare@8.c)
 *     __imp_load__PSPropertyBag_WriteStr@12 @ 0x10128785 (__imp_load__PSPropertyBag_WriteStr@12.c)
 *     __imp_load__InitPropVariantFromStringAsVector@8 @ 0x1012878F (__imp_load__InitPropVariantFromStringAsVector@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_propsys_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_PROPSYS_dll, a1);
  return Helper2(a3, a2);
}
