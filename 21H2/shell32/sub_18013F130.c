/*
 * XREFs of sub_18013F130 @ 0x18013F130
 * Callers:
 *     sub_180140020 @ 0x180140020 (sub_180140020.c)
 *     sub_180140070 @ 0x180140070 (sub_180140070.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 */

__int64 (__fastcall **__fastcall sub_18013F130(_QWORD *a1))()
{
  std::_Ref_count_base *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *a1 = &off_1805CF178;
  Concurrency::details::_TaskEventLogger::_LogTaskCompleted((Concurrency::details::_TaskEventLogger *)(a1[1] + 352LL));
  v2 = (std::_Ref_count_base *)a1[2];
  if ( v2 )
    sub_180113720(v2);
  result = &off_1805CC610;
  *a1 = &off_1805CC610;
  return result;
}
