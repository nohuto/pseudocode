/*
 * XREFs of sub_180532EA4 @ 0x180532EA4
 * Callers:
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180532EA4(IUnknown *a1)
{
  BOOL v1; // ebx
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF
  __int64 v4; // [rsp+60h] [rbp+30h] BYREF
  __int64 v5; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  v1 = 1;
  if ( IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_180621C90, &ppvOut) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v4) >= 0 )
    {
      v5 = 0LL;
      v1 = (*(int (__fastcall **)(__int64, void *, __int64, __int64 *))(*(_QWORD *)v4 + 56LL))(
             v4,
             ppvOut,
             0xFFFFFFFFLL,
             &v5) < 0;
      sub_18006AA60(&v5);
    }
    sub_18006AA60(&v4);
  }
  sub_18006AA60((__int64 *)&ppvOut);
  return v1;
}
