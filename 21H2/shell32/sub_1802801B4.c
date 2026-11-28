/*
 * XREFs of sub_1802801B4 @ 0x1802801B4
 * Callers:
 *     sub_180280530 @ 0x180280530 (sub_180280530.c)
 *     sub_1802872D0 @ 0x1802872D0 (sub_1802872D0.c)
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C3B4 @ 0x18020C3B4 (sub_18020C3B4.c)
 *     sub_180269098 @ 0x180269098 (sub_180269098.c)
 *     sub_18026FC5C @ 0x18026FC5C (sub_18026FC5C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1802801B4(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  void *v8; // rcx
  void *v9; // rcx
  LPVOID v11; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  if ( a1 )
  {
    v7 = sub_1800030AC(a1, 0LL, (__int64)&riid, &v15);
    v6 = v15;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    v7 = sub_18020C3B4(v6, &v14);
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 **))(*(_QWORD *)v14 + 24LL))(
             v14,
             0LL,
             &unk_18061F088,
             &stru_180620348,
             &v13);
      if ( v7 >= 0 )
      {
        v11 = 0LL;
        v7 = sub_18006554C(v13, (__int64)L"OpenSearchHTMLRolloverTemplate", (PWSTR *)&v11);
        if ( v7 >= 0 )
        {
          if ( *(_WORD *)v11 )
          {
            pv = 0LL;
            v7 = sub_180269098(a2, &pv);
            if ( v7 >= 0 )
              v7 = sub_18026FC5C((const WCHAR *)v11, (__int64)pv, a3);
            v8 = pv;
            pv = 0LL;
            CoTaskMemFree(v8);
          }
          else
          {
            v7 = -2147467259;
          }
        }
        v9 = v11;
        v11 = 0LL;
        CoTaskMemFree(v9);
      }
      sub_1800056F0((__int64 *)&v13);
    }
    sub_180006170(&v14);
  }
  sub_180006170(&v15);
  return (unsigned int)v7;
}
