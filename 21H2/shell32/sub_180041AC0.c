/*
 * XREFs of sub_180041AC0 @ 0x180041AC0
 * Callers:
 *     sub_18000F4CC @ 0x18000F4CC (sub_18000F4CC.c)
 *     sub_180041A74 @ 0x180041A74 (sub_180041A74.c)
 * Callees:
 *     sub_180041A50 @ 0x180041A50 (sub_180041A50.c)
 *     sub_180053E98 @ 0x180053E98 (sub_180053E98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_QWORD *__fastcall sub_180041AC0(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  void *v6; // rcx
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  result = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(a1);
  if ( *result )
  {
    v7[1] = 0LL;
    v7[0] = sub_18005C5F0;
    v3 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v2);
    sub_180053E98(*v3, v4, sub_18006AA10, v7);
    v6 = *(void **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v5);
    if ( v6 )
      sub_180041A50(v6);
    result = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v6);
    *result = 0LL;
  }
  return result;
}
