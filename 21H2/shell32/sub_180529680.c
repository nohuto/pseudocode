/*
 * XREFs of sub_180529680 @ 0x180529680
 * Callers:
 *     sub_180524AD0 @ 0x180524AD0 (sub_180524AD0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180529408 @ 0x180529408 (sub_180529408.c)
 *     sub_180529F0C @ 0x180529F0C (sub_180529F0C.c)
 *     sub_18052C610 @ 0x18052C610 (sub_18052C610.c)
 */

__int64 __fastcall sub_180529680(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  void *v14; // rax
  __int64 v15; // rbx
  LPVOID *v16; // r14
  int v17; // ebx
  void *v19; // [rsp+30h] [rbp-28h]

  v14 = sub_180114470(0xA0uLL);
  v19 = v14;
  v15 = (__int64)v14;
  if ( v14 )
  {
    memset(v14, 0, 0xA0uLL);
    v16 = (LPVOID *)sub_180529408(v15);
  }
  else
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    v17 = sub_18052C610(v16, a4, a6, a5, a8, a7, v19);
    if ( v17 >= 0 )
    {
      CoTaskMemFree(v16[19]);
      CoTaskMemFree(v16[18]);
      CoTaskMemFree(v16[17]);
      v17 = sub_180529F0C(a1, a2, a3, (int)v16 + 136, (__int64)(v16 + 18), (__int64)(v16 + 19));
      if ( v17 >= 0 )
        v17 = (*(__int64 (__fastcall **)(LPVOID *, __int64, __int64))*v16)(v16, a9, a10);
    }
    (*((void (__fastcall **)(LPVOID *))*v16 + 2))(v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v17;
}
