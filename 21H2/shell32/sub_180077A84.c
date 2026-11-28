/*
 * XREFs of sub_180077A84 @ 0x180077A84
 * Callers:
 *     sub_180077768 @ 0x180077768 (sub_180077768.c)
 *     sub_18043E120 @ 0x18043E120 (sub_18043E120.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180077C70 @ 0x180077C70 (sub_180077C70.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180077A84(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, void *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // [rsp+28h] [rbp-39h] BYREF
  __int64 v15; // [rsp+30h] [rbp-31h] BYREF
  _DWORD v16[4]; // [rsp+38h] [rbp-29h] BYREF
  int v17[24]; // [rsp+48h] [rbp-19h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v15 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
  v3 = **v2;
  sub_18001757C(&v15);
  v4 = v3(v2, &unk_18061E848, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 315LL;
LABEL_13:
    sub_1800D1940(retaddr, v12, "shell\\shell32\\propertreehost.cpp", (unsigned int)v4);
    goto LABEL_10;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, 8LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 320LL;
    goto LABEL_13;
  }
  v14 = 0LL;
  v6 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
  v7 = **v6;
  sub_18001757C(&v14);
  v8 = v7(v6, &unk_18061E748, &v14);
  v5 = v8;
  if ( v8 < 0 )
  {
    v13 = 323LL;
  }
  else
  {
    v9 = ((unsigned __int8)sub_180077C70() != 0) + 3;
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 72LL))(v15, v17);
    v5 = v8;
    if ( v8 < 0 )
    {
      v13 = 333LL;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 56LL))(v15, v16);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v10 = abs32(v17[0]);
        if ( (int)(v9 * v16[0]) < v10 )
          v9 = v10 / v16[0] + 1;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, v9);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, 8LL);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, 8LL);
        v5 = 0;
        goto LABEL_9;
      }
      v13 = 335LL;
    }
  }
  sub_1800D1940(retaddr, v13, "shell\\shell32\\propertreehost.cpp", (unsigned int)v8);
LABEL_9:
  sub_18001757C(&v14);
LABEL_10:
  sub_18001757C(&v15);
  return v5;
}
