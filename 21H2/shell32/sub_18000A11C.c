/*
 * XREFs of sub_18000A11C @ 0x18000A11C
 * Callers:
 *     sub_180009E80 @ 0x180009E80 (sub_180009E80.c)
 * Callees:
 *     sub_1800087D0 @ 0x1800087D0 (sub_1800087D0.c)
 *     sub_18000A9F4 @ 0x18000A9F4 (sub_18000A9F4.c)
 *     sub_18000AC30 @ 0x18000AC30 (sub_18000AC30.c)
 *     sub_18000AEC8 @ 0x18000AEC8 (sub_18000AEC8.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000A11C(__int64 a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4, int *a5, _QWORD *a6)
{
  int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+38h] [rbp-30h] BYREF
  int v16; // [rsp+3Ch] [rbp-2Ch] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 2;
  v14 = 0LL;
  v15 = 2;
  v10 = 0;
  sub_18001757C(&v14);
  if ( (unsigned int)sub_18000AEC8(a1, a2, &v14) )
  {
    v10 = sub_18000A9F4(a1);
    if ( v10 >= 0 )
      v10 = sub_1800087D0(a1, a2);
  }
  sub_18001757C(&v14);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    sub_18001757C(&v14);
    v10 = sub_18000AEC8(a1, a2, &v14);
    if ( !v10 )
    {
      v11 = v14;
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 120LL))(v14, v17);
      if ( (unsigned __int8)sub_18000AC30(a1, v17, &v16) )
      {
        if ( v16 != 1 )
        {
          v12 = v17[0];
          if ( !v17[0] )
            v12 = v17[1];
          if ( v12 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 112LL))(v11);
        }
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v11 + 72LL))(v11, a3, a4, &v15);
        if ( v10 >= 0 && a6 )
          v10 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v11)(v11, &unk_180617F78, a6);
      }
    }
    sub_18001757C(&v14);
    if ( v10 >= 0 && a5 )
      *a5 = v15;
  }
  return (unsigned int)v10;
}
