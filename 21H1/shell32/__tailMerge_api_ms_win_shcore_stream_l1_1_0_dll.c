/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll @ 0x6997DB7C
 * Callers:
 *     __imp_load__SHOpenRegStream2W@16 @ 0x6997DB72 (__imp_load__SHOpenRegStream2W@16.c)
 *     __imp_load__IStream_Write@12 @ 0x6997DBC3 (__imp_load__IStream_Write@12.c)
 *     __imp_load__IStream_Read@12 @ 0x6997DBCD (__imp_load__IStream_Read@12.c)
 *     __imp_load__IStream_Reset@4 @ 0x6997DBD7 (__imp_load__IStream_Reset@4.c)
 *     __imp_load__SHCreateMemStream@8 @ 0x6997DBE1 (__imp_load__SHCreateMemStream@8.c)
 *     __imp_load__IStream_Size@8 @ 0x6997DC7E (__imp_load__IStream_Size@8.c)
 *     __imp_load__SHCreateStreamOnFileEx@24 @ 0x6997DCFA (__imp_load__SHCreateStreamOnFileEx@24.c)
 *     __imp_load__SHCreateStreamOnFileW@12 @ 0x6997DD04 (__imp_load__SHCreateStreamOnFileW@12.c)
 *     __imp_load__IStream_ReadStr@8 @ 0x6997DD58 (__imp_load__IStream_ReadStr@8.c)
 *     __imp_load__IStream_WriteStr@8 @ 0x6997DD62 (__imp_load__IStream_WriteStr@8.c)
 *     __imp_load__IStream_Copy@12 @ 0x6997DD6C (__imp_load__IStream_Copy@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_stream_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_stream_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
