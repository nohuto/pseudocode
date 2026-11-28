/*
 * XREFs of sub_1803CBF70 @ 0x1803CBF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_1803C92FC @ 0x1803C92FC (sub_1803C92FC.c)
 */

__int64 (__fastcall *__fastcall sub_1803CBF70(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6))(__int64, _QWORD, __int64, __int64)
{
  if ( a6 )
  {
    if ( a2 == 2 )
    {
      sub_180074B58(a1, (__int64)sub_1803CBF70, a5);
    }
    else if ( a2 == 738 )
    {
      sub_1803C92FC(a6);
    }
  }
  return sub_180069978(a1, a2, a3, a4);
}
