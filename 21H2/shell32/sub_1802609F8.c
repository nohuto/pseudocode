/*
 * XREFs of sub_1802609F8 @ 0x1802609F8
 * Callers:
 *     sub_1802609E5 @ 0x1802609E5 (sub_1802609E5.c)
 *     sub_180260AB0 @ 0x180260AB0 (sub_180260AB0.c)
 *     ??1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ @ 0x180260BA0 (--1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ.c)
 *     ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ_0 @ 0x180260C44 (--1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ_0.c)
 *     sub_180260CB0 @ 0x180260CB0 (sub_180260CB0.c)
 *     sub_180260EC0 @ 0x180260EC0 (sub_180260EC0.c)
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z @ 0x180260F00 (--_G__ExceptionPtr@@QEAAPEAXI@Z.c)
 *     sub_180260FC0 @ 0x180260FC0 (sub_180260FC0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180053E98 @ 0x180053E98 (sub_180053E98.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 __fastcall sub_1802609F8(_QWORD *a1, __int64 a2)
{
  void *v3; // rcx
  __int64 result; // rax
  void *v5; // rcx

  *a1 = off_1805D7C68;
  a1[1] = off_1805D7770;
  a1[2] = off_1805D76F8;
  sub_180053E98((__int64)(a1 + 8), a2, 0LL, 0LL);
  v3 = (void *)a1[15];
  if ( v3 )
  {
    sub_180048D20(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_1801E6530, 0LL);
    a1[15] = 0LL;
  }
  result = sub_180034C40(a1 + 13);
  v5 = (void *)a1[16];
  if ( v5 )
  {
    sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    a1[16] = 0LL;
    result = sub_180054C10(0LL);
    a1[16] = 0LL;
  }
  return result;
}
