/*
 * XREFs of sub_18014653C @ 0x18014653C
 * Callers:
 *     sub_180146640 @ 0x180146640 (sub_180146640.c)
 *     sub_1801473DC @ 0x1801473DC (sub_1801473DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180142F64 @ 0x180142F64 (sub_180142F64.c)
 *     sub_180146914 @ 0x180146914 (sub_180146914.c)
 *     sub_180148A88 @ 0x180148A88 (sub_180148A88.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18014653C(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  FARPROC TestQueryData; // rax
  HMODULE v7; // rax
  int v8; // edx
  __int128 v9; // [rsp+30h] [rbp-58h] BYREF
  __int128 v10; // [rsp+40h] [rbp-48h]
  __int128 v11; // [rsp+50h] [rbp-38h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = *(_DWORD *)(a1 + 184);
  v5 = *(_QWORD *)(a1 + 232);
  *(_QWORD *)(a1 + 232) = 0LL;
  TestQueryData = (FARPROC)qword_180702748;
  if ( qword_180702748
    || (v7 = (HMODULE)sub_180148A88(),
        TestQueryData = GetProcAddress(v7, "TestQueryData"),
        (qword_180702748 = (__int64)TestQueryData) != 0) )
  {
    LODWORD(TestQueryData) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int128 *))TestQueryData)(
                               v5,
                               a2,
                               v4,
                               &v9);
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
  }
  if ( (_DWORD)TestQueryData )
  {
    v8 = v10;
    *(_DWORD *)(a1 + 64) |= DWORD1(v10);
    if ( !*((_QWORD *)&v10 + 1) )
      *(_DWORD *)(a1 + 184) = v8;
    sub_180146914(a1, v11);
  }
  sub_180142F64((__int64)&v9);
}
