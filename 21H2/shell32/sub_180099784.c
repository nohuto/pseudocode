/*
 * XREFs of sub_180099784 @ 0x180099784
 * Callers:
 *     sub_1800197B8 @ 0x1800197B8 (sub_1800197B8.c)
 *     sub_180039E70 @ 0x180039E70 (sub_180039E70.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     sub_1802A0A00 @ 0x1802A0A00 (sub_1802A0A00.c)
 *     sub_1802A0AD0 @ 0x1802A0AD0 (sub_1802A0AD0.c)
 * Callees:
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180064E8C @ 0x180064E8C (sub_180064E8C.c)
 */

int *__fastcall sub_180099784(__int64 a1)
{
  int *result; // rax
  __int64 i; // rdi

  *(_QWORD *)a1 = &off_1805BF090;
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  result = *(int **)(a1 + 56);
  if ( result )
  {
    for ( i = *result; ; sub_180064E8C(*(LPVOID *)(*((_QWORD *)result + 1) + 8 * i)) )
    {
      result = *(int **)(a1 + 56);
      if ( !i )
        break;
      --i;
    }
    if ( result )
    {
      sub_180049370(
        *(LPVOID *)(a1 + 56),
        (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent,
        0LL);
      *(_QWORD *)(a1 + 56) = 0LL;
      sub_180054C10(0LL);
      *(_QWORD *)(a1 + 56) = 0LL;
      return 0LL;
    }
  }
  return result;
}
