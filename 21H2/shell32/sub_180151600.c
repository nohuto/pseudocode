/*
 * XREFs of sub_180151600 @ 0x180151600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180151224 @ 0x180151224 (sub_180151224.c)
 */

__int64 __fastcall sub_180151600(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !wcsncmp(*(const wchar_t **)(*(_QWORD *)v1 + 8LL), L"Windows", 7uLL)
    || !wcsncmp(*(const wchar_t **)(*(_QWORD *)v1 + 8LL), L"Microsoft", 9uLL) )
  {
    sub_180151224((__int64 *)(*(_QWORD *)v1 + 8LL), (__int64 *)(*(_QWORD *)v1 + 16LL));
  }
  return 0LL;
}
