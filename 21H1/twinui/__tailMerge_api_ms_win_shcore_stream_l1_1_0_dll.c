/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll @ 0x1012A1D3
 * Callers:
 *     __imp_load__SHCreateStreamOnFileEx@24 @ 0x1012A1C9 (__imp_load__SHCreateStreamOnFileEx@24.c)
 *     __imp_load__IStream_Write@12 @ 0x1012A1E4 (__imp_load__IStream_Write@12.c)
 *     __imp_load__IStream_Read@12 @ 0x1012A1F8 (__imp_load__IStream_Read@12.c)
 *     __imp_load__IStream_Size@8 @ 0x1012A202 (__imp_load__IStream_Size@8.c)
 *     __imp_load__IStream_Reset@4 @ 0x1012A20C (__imp_load__IStream_Reset@4.c)
 *     __imp_load__SHCreateMemStream@8 @ 0x1012A216 (__imp_load__SHCreateMemStream@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_stream_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_stream_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
