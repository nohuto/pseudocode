/*
 * XREFs of sub_180482178 @ 0x180482178
 * Callers:
 *     sub_1804820BC @ 0x1804820BC (sub_1804820BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047E988 @ 0x18047E988 (sub_18047E988.c)
 *     sub_18047EF64 @ 0x18047EF64 (sub_18047EF64.c)
 */

__int64 __fastcall sub_180482178(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-18h]

  *a3 = 0LL;
  v6 = PROPSYS_408(0LL, 0LL, &stru_180618118, &v10);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a1 + 32LL))(
           a1,
           1LL,
           &unk_18066DB68,
           &v11);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v12);
      if ( v6 >= 0 )
      {
        v7 = 0;
        do
        {
          if ( v7 >= v12 )
            break;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v11 + 32LL))(v11, 0LL, v13);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 40LL))(v10, v13);
          ++v7;
        }
        while ( v6 >= 0 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 24LL))(a1, v13);
        if ( v6 >= 0 )
        {
          if ( v14 )
            goto LABEL_15;
          v8 = v13[0];
          if ( !v13[0] )
            v8 = v13[1];
          if ( v8 )
LABEL_15:
            v6 = sub_18047E988(v10, (__int64)v13);
          if ( v6 >= 0 )
          {
            v6 = sub_18047EF64(a2, v10);
            if ( v6 >= 0 )
              v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_180618118, a3);
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
