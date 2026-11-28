/*
 * XREFs of sub_18044C070 @ 0x18044C070
 * Callers:
 *     sub_18044C344 @ 0x18044C344 (sub_18044C344.c)
 *     sub_18044C8C8 @ 0x18044C8C8 (sub_18044C8C8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044C1AC @ 0x18044C1AC (sub_18044C1AC.c)
 */

__int64 __fastcall sub_18044C070(
        __int64 a1,
        __int64 a2,
        int a3,
        void (__fastcall ***a4)(_QWORD, void *, __int64 *),
        __int64 a5,
        __int64 a6)
{
  unsigned int v9; // ebx
  void (__fastcall **v11)(_QWORD, void *, __int64 *); // rax
  __int64 v13; // [rsp+50h] [rbp-58h] BYREF
  __int64 v14; // [rsp+58h] [rbp-50h] BYREF
  __int64 v15; // [rsp+60h] [rbp-48h]

  v9 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL, a2) >= 0 )
  {
    v11 = *a4;
    v13 = 0LL;
    (*v11)(a4, &unk_18066C998, &v13);
    if ( (*(int (__fastcall **)(__int64, __int64, void (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
           a1,
           a2,
           a4,
           0LL,
           &riid,
           &v14) >= 0 )
    {
      v9 = sub_18044C1AC(v15, a3, v14, v13, a6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    sub_180034C40(&v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v9;
}
