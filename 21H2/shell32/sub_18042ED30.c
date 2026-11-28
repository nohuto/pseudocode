/*
 * XREFs of sub_18042ED30 @ 0x18042ED30
 * Callers:
 *     sub_18042F80C @ 0x18042F80C (sub_18042F80C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042E56C @ 0x18042E56C (sub_18042E56C.c)
 *     sub_18042EE60 @ 0x18042EE60 (sub_18042EE60.c)
 */

__int64 __fastcall sub_18042ED30(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rax
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v12[3]; // [rsp+38h] [rbp-21h] BYREF
  int v13; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v14[2]; // [rsp+58h] [rbp-1h] BYREF
  int v15; // [rsp+68h] [rbp+Fh]

  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a4 + 24LL))(a4, v14);
  if ( v8 >= 0 )
  {
    if ( v15 != 10 )
      return (unsigned int)sub_18042EE60(a1, a3, a4, 0, 0LL);
    v9 = 0x101A47EFB725F130LL - v14[0];
    if ( v14[0] == 0x101A47EFB725F130LL )
      v9 = 0xACEB9E8C6002F1A5uLL - v14[1];
    if ( v9 )
    {
      return (unsigned int)sub_18042EE60(a1, a3, a4, 0, 0LL);
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 0LL, &pv);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 72LL))(a4, &v13);
        v12[2] = 0LL;
        v12[0] = 31LL;
        v12[1] = pv;
        v8 = sub_18042E56C(a1, (__int64)v14, v12, v13, 1);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v8;
}
