/*
 * XREFs of __tailMerge_propsys_dll @ 0x180228341
 * Callers:
 *     __imp_load_PropVariantToString @ 0x180228335 (__imp_load_PropVariantToString.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x1802283C0 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PropVariantToGUID @ 0x1802283D2 (__imp_load_PropVariantToGUID.c)
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x1802283E4 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToBooleanWithDefault @ 0x1802283F6 (__imp_load_PropVariantToBooleanWithDefault.c)
 *     __imp_load_PropVariantChangeType @ 0x180228408 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_VariantToBuffer @ 0x18022841A (__imp_load_VariantToBuffer.c)
 *     __imp_load_PropVariantToUInt32 @ 0x18022842C (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x18022843E (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x180228450 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PropVariantToInt32 @ 0x180228462 (__imp_load_PropVariantToInt32.c)
 *     __imp_load_PropVariantCompareEx @ 0x180228474 (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x180228486 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x180228498 (__imp_load_InitPropVariantFromStringAsVector.c)
 *     __imp_load_PropVariantGetElementCount @ 0x1802284AA (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x1802284BC (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x1802284CE (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x1802284E0 (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PSFormatForDisplay @ 0x1802284F2 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x180228504 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x180228516 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x180228528 (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x18022853A (__imp_load_PropVariantToStringVectorAlloc.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18020F1A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_propsys_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_PROPSYS_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
