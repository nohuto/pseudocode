/*
 * XREFs of __tailMerge_winhttp_dll @ 0x18014B288
 * Callers:
 *     __imp_load_WinHttpCrackUrl @ 0x18014B27C (__imp_load_WinHttpCrackUrl.c)
 *     __imp_load_WinHttpCloseHandle @ 0x180152660 (__imp_load_WinHttpCloseHandle.c)
 *     __imp_load_WinHttpOpenRequest @ 0x180152672 (__imp_load_WinHttpOpenRequest.c)
 *     __imp_load_WinHttpSetStatusCallback @ 0x180152684 (__imp_load_WinHttpSetStatusCallback.c)
 *     __imp_load_WinHttpSetOption @ 0x180152696 (__imp_load_WinHttpSetOption.c)
 *     __imp_load_WinHttpSetCredentials @ 0x1801526A8 (__imp_load_WinHttpSetCredentials.c)
 *     __imp_load_WinHttpSendRequest @ 0x1801526BA (__imp_load_WinHttpSendRequest.c)
 *     __imp_load_WinHttpQueryOption @ 0x1801526CC (__imp_load_WinHttpQueryOption.c)
 *     __imp_load_WinHttpReceiveResponse @ 0x1801526DE (__imp_load_WinHttpReceiveResponse.c)
 *     __imp_load_WinHttpWriteData @ 0x1801526F0 (__imp_load_WinHttpWriteData.c)
 *     __imp_load_WinHttpReadData @ 0x180152702 (__imp_load_WinHttpReadData.c)
 *     __imp_load_WinHttpQueryHeaders @ 0x180152714 (__imp_load_WinHttpQueryHeaders.c)
 *     __imp_load_WinHttpQueryAuthSchemes @ 0x180152726 (__imp_load_WinHttpQueryAuthSchemes.c)
 *     __imp_load_WinHttpOpen @ 0x180152738 (__imp_load_WinHttpOpen.c)
 *     __imp_load_WinHttpSetTimeouts @ 0x18015274A (__imp_load_WinHttpSetTimeouts.c)
 *     __imp_load_WinHttpConnect @ 0x18015275C (__imp_load_WinHttpConnect.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180137610 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winhttp_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WINHTTP_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
