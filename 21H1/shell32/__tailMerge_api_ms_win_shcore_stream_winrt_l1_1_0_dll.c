/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_winrt_l1_1_0_dll @ 0x6997DD47
 * Callers:
 *     __imp_load__CreateRandomAccessStreamOverStream@16 @ 0x6997DD3D (__imp_load__CreateRandomAccessStreamOverStream@16.c)
 *     __imp_load__CreateStreamOverRandomAccessStream@12 @ 0x699812E0 (__imp_load__CreateStreamOverRandomAccessStream@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_stream_winrt_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_stream_winrt_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
