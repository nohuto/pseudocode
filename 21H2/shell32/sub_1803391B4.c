/*
 * XREFs of sub_1803391B4 @ 0x1803391B4
 * Callers:
 *     sub_18032EB18 @ 0x18032EB18 (sub_18032EB18.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803236D8 @ 0x1803236D8 (sub_1803236D8.c)
 *     sub_180323744 @ 0x180323744 (sub_180323744.c)
 *     sub_180323794 @ 0x180323794 (sub_180323794.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803391B4(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64, char *); // rdi
  __int64 v5; // rbx
  LPVOID v6; // rax
  int v7; // esi
  __int64 (__fastcall *v8)(__int64, _QWORD *, char *); // rsi
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rbp
  __int64 (__fastcall *v13)(__int64, _QWORD *, char *); // rsi
  _QWORD *v14; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rbp
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF
  char v20[8]; // [rsp+28h] [rbp-40h] BYREF

  v4 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a2 + 88LL);
  v19 = a1;
  v5 = 0LL;
  v6 = sub_180114470(0x18uLL);
  if ( v6 )
    v5 = sub_1803236D8((__int64)v6, &v19);
  v19 = v5;
  v7 = v4(a2, v5, v20);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v7 >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD *, char *))(*(_QWORD *)a2 + 72LL);
    v9 = 0LL;
    v10 = sub_180114470(0x18uLL);
    v11 = v10;
    v12 = 0LL;
    if ( v10 )
    {
      sub_180323744((__int64)v10);
      v11[2] = a1;
      *v11 = &off_1805DE590;
      v9 = v11;
      v12 = v11;
    }
    v19 = (__int64)v9;
    v7 = v8(a2, v9, v20);
    if ( v12 )
      (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
    if ( v7 >= 0 )
    {
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD *, char *))(*(_QWORD *)a2 + 104LL);
      v14 = 0LL;
      v15 = sub_180114470(0x18uLL);
      v16 = v15;
      v17 = 0LL;
      if ( v15 )
      {
        sub_180323794((__int64)v15);
        v16[2] = a1;
        *v16 = &off_1805DE568;
        v14 = v16;
        v17 = v16;
      }
      v19 = (__int64)v14;
      v7 = v13(a2, v14, v20);
      if ( v17 )
        (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v7;
}
