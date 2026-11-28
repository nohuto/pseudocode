/*
 * XREFs of __tailMerge_eappcfg_dll @ 0x18022A075
 * Callers:
 *     __imp_load_EapHostPeerGetMethods @ 0x18022A069 (__imp_load_EapHostPeerGetMethods.c)
 *     __imp_load_EapHostPeerFreeMemory @ 0x18022A0F4 (__imp_load_EapHostPeerFreeMemory.c)
 *     __imp_load_EapHostPeerFreeErrorMemory @ 0x18022A106 (__imp_load_EapHostPeerFreeErrorMemory.c)
 *     __imp_load_EapHostPeerConfigXml2Blob @ 0x18022BA64 (__imp_load_EapHostPeerConfigXml2Blob.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180210740 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_eappcfg_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_eappcfg_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
