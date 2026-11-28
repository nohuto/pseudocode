/*
 * XREFs of sub_1800C4540 @ 0x1800C4540
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     sub_1800C46B0 @ 0x1800C46B0 (sub_1800C46B0.c)
 *     sub_1800C46E8 @ 0x1800C46E8 (sub_1800C46E8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804533AC @ 0x1804533AC (sub_1804533AC.c)
 *     sub_180454BC4 @ 0x180454BC4 (sub_180454BC4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800C4540(__int64 a1)
{
  __int64 v2; // rsi
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, const IID *, __int64 *); // rdi
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  _BYTE v16[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  v2 = a1 - 72;
  sub_1800C46E8(v16, (a1 + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 72) >> 64), 0LL);
  *(_BYTE *)(a1 + 722) = 1;
  v17 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 840);
  v4 = **v3;
  sub_18001757C(&v17);
  v5 = v4(v3, &unk_1806211A8, &v17);
  v8 = v5;
  if ( v5 < 0 )
  {
    v13 = 4795LL;
LABEL_12:
    sub_1800D1940(retaddr, v13, "shell\\shell32\\listviewhost.cpp", (unsigned int)v5);
    goto LABEL_9;
  }
  if ( (qword_180705B40 & 0x80u) != 0LL )
    sub_180085790(v6, &stru_18064B900, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 64LL))(v17);
  v8 = v5;
  if ( v5 < 0 )
  {
    v13 = 4798LL;
    goto LABEL_12;
  }
  v20 = 0LL;
  sub_18001757C(&v20);
  v9 = sub_1800C2658(v2, &v20);
  v8 = v9;
  if ( v9 < 0 )
  {
    sub_1800D1940(retaddr, 4801LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v9);
    goto LABEL_8;
  }
  v19 = 0LL;
  v10 = v20;
  v11 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v20 + 144LL);
  sub_180018090(&v19);
  v8 = v11(v10, &stru_18061F018, &v19);
  if ( v8 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
    v8 = v14;
    if ( v14 < 0 )
    {
      v15 = 4807LL;
LABEL_21:
      sub_1800D1940(retaddr, v15, "shell\\shell32\\listviewhost.cpp", (unsigned int)v14);
      goto LABEL_7;
    }
    if ( v18 )
    {
      v14 = sub_1804533AC(v2, v17);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 4810LL;
        goto LABEL_21;
      }
      v14 = sub_180454BC4(v2, v17, v19, v18);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 4811LL;
        goto LABEL_21;
      }
    }
    v8 = 0;
  }
LABEL_7:
  sub_180018090(&v19);
LABEL_8:
  sub_18001757C(&v20);
LABEL_9:
  sub_18001757C(&v17);
  sub_1800C46B0(v16);
  return (unsigned int)v8;
}
