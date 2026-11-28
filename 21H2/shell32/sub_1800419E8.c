/*
 * XREFs of sub_1800419E8 @ 0x1800419E8
 * Callers:
 *     sub_18000F4CC @ 0x18000F4CC (sub_18000F4CC.c)
 *     sub_180041900 @ 0x180041900 (sub_180041900.c)
 * Callees:
 *     sub_180041A50 @ 0x180041A50 (sub_180041A50.c)
 *     sub_180053E98 @ 0x180053E98 (sub_180053E98.c)
 */

_QWORD *sub_1800419E8()
{
  _QWORD *result; // rax
  _QWORD *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx

  result = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
  if ( *result )
  {
    v1 = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
    sub_180053E98(*v1, v2, 0LL, 0LL);
    v3 = *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( v3 )
      sub_180041A50(v3);
    result = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
    *result = 0LL;
  }
  return result;
}
