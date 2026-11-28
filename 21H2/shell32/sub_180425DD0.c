/*
 * XREFs of sub_180425DD0 @ 0x180425DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_180427170 @ 0x180427170 (sub_180427170.c)
 *     sub_180427E78 @ 0x180427E78 (sub_180427E78.c)
 *     sub_180578CC4 @ 0x180578CC4 (sub_180578CC4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180425DD0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // ebx
  _QWORD *v8; // rsi
  __int16 v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h]
  __int64 v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h]

  *(_DWORD *)(a1 + 112) = 123903;
  *(_DWORD *)(a1 + 116) = 1;
  *(_DWORD *)(a1 + 120) = 0;
  v7 = sub_180427E78(a1, a3);
  if ( v7 < 0 )
    goto LABEL_11;
  v8 = (_QWORD *)(a1 + 80);
  LOWORD(v12) = 19;
  LODWORD(v13) = a4 != 0 ? 1 : 9;
  v7 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 80) + 48LL))(
         *(_QWORD *)(a1 + 80),
         &unk_180626730,
         &v12);
  if ( v7 < 0 )
    goto LABEL_11;
  LOWORD(v12) = 31;
  v13 = a2;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(*(_QWORD *)*v8 + 48LL))(*v8, &xmmword_1806266B8, &v12);
  if ( v7 < 0 )
    goto LABEL_11;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_180055200((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v15 = xmmword_180626700;
  LODWORD(v16) = 22;
  v7 = sub_180205848((_QWORD *)(a1 + 80), &v15, &v12);
  if ( v7 >= 0 )
  {
    v15 = 0uLL;
    v16 = 0LL;
    sub_180055200((__int64)&v15);
    *((_QWORD *)&v15 + 1) = -1LL;
    v16 = -1LL;
    v7 = sub_180578CC4(a2, v12, &v15);
    if ( v7 >= 0 )
    {
      v10 = 31;
      v11 = v15;
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
             *v8,
             &xmmword_1806205D0,
             &v10);
    }
    sub_180055200((__int64)&v15);
  }
  sub_180055200((__int64)&v12);
  if ( v7 >= 0 )
  {
    v7 = sub_180427170(&xmmword_180626808, *v8);
    if ( v7 >= 0 )
      v7 = sub_180427170(&unk_180626850, *v8);
LABEL_11:
    if ( v7 >= 0 )
      return (unsigned int)v7;
  }
  if ( !*(_DWORD *)(a1 + 136) )
    *(_DWORD *)(a1 + 136) = 12;
  return (unsigned int)v7;
}
