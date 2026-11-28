/*
 * XREFs of sub_1801482C8 @ 0x1801482C8
 * Callers:
 *     sub_180148494 @ 0x180148494 (sub_180148494.c)
 *     sub_180148544 @ 0x180148544 (sub_180148544.c)
 * Callees:
 *     sub_180026BE0 @ 0x180026BE0 (sub_180026BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801480C8 @ 0x1801480C8 (sub_1801480C8.c)
 *     sub_180148914 @ 0x180148914 (sub_180148914.c)
 *     sub_180148A88 @ 0x180148A88 (sub_180148A88.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD080 @ 0x1801DD080 (sub_1801DD080.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 *     sub_180200208 @ 0x180200208 (sub_180200208.c)
 */

_OWORD *__fastcall sub_1801482C8(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // al
  _OWORD *v8; // rsi
  __int64 v9; // rdi
  unsigned int v10; // r14d
  char v11; // r12
  unsigned int v12; // r13d
  FARPROC TestCreate; // rax
  HMODULE v14; // rax
  __int64 v15; // r14
  __int64 v16; // rdi
  _BYTE v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD LastError; // [rsp+44h] [rbp-BCh]
  _RTL_CRITICAL_SECTION *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  char v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+59h] [rbp-A7h] BYREF
  char v24; // [rsp+5Dh] [rbp-A3h]
  char v25; // [rsp+5Eh] [rbp-A2h] BYREF
  char v26; // [rsp+859h] [rbp+759h] BYREF
  int *v27; // [rsp+860h] [rbp+760h]
  char *v28; // [rsp+868h] [rbp+768h]
  char *v29; // [rsp+870h] [rbp+770h]

  sub_180026BE0(&v20, (_RTL_CRITICAL_SECTION *)(a1 + 192));
  v21 = 0LL;
  v22 = 0;
  v27 = &v23;
  v29 = &v26;
  v23 = -2143256512;
  v24 = 0;
  v28 = &v25;
  v7 = (*(_DWORD *)(a1 + 64) & 0x800) != 0 && (*(_DWORD *)(a1 + 20) & 0x8000) == 0;
  v8 = (_OWORD *)(a1 + 144);
  if ( v7 )
    v9 = sub_1801480C8((_QWORD *)a1, (__int64)&v21, 1u);
  else
    v9 = 0LL;
  v10 = *(_DWORD *)(a1 + 20);
  v11 = *(_BYTE *)(a1 + 32);
  v12 = *(_DWORD *)(a1 + 16);
  TestCreate = (FARPROC)qword_180702738;
  if ( qword_180702738
    || (v14 = (HMODULE)sub_180148A88(v5, v4),
        TestCreate = GetProcAddress(v14, "TestCreate"),
        (qword_180702738 = (__int64)TestCreate) != 0) )
  {
    LOBYTE(v6) = v11;
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, __int64, __int64))TestCreate)(
            v12,
            0LL,
            v6,
            v10,
            v9,
            a1 + 144);
  }
  else
  {
    *v8 = 0LL;
    v15 = 0LL;
  }
  v16 = *(_QWORD *)(a1 + 232);
  if ( v16 )
  {
    v18[0] = 0;
    LastError = GetLastError();
    sub_180148914(v16);
    sub_1801DD1EC(v18);
  }
  *(_QWORD *)(a1 + 232) = v15;
  *(_DWORD *)(a1 + 184) = 1;
  *a2 = *v8;
  sub_180200208(&v21);
  sub_1801DD080(&v20);
  return a2;
}
