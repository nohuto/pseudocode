/*
 * XREFs of sub_18046B9A0 @ 0x18046B9A0
 * Callers:
 *     sub_180466250 @ 0x180466250 (sub_180466250.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046B9A0(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        int (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        char a4)
{
  unsigned int v6; // edi
  int (__fastcall *v7)(_QWORD, const IID *, __int64 *); // rbx
  int (__fastcall *v8)(_QWORD, const IID *, __int64 *); // rbx
  int v10; // [rsp+20h] [rbp-20h] BYREF
  int v11; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF

  v6 = 0;
  if ( (a4 & 4) != 0 )
  {
    v13 = 0LL;
    v10 = 0;
    v7 = **a2;
    sub_18001757C(&v13);
    if ( v7(a2, &stru_18061F1E8, &v13) >= 0
      && (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v13 + 144LL))(v13, &unk_1806260E8, &v10) >= 0
      && (unsigned int)(v10 - 4) <= 3 )
    {
      v12 = 0LL;
      v11 = 0;
      v8 = **a3;
      sub_18001757C(&v12);
      if ( v8(a3, &stru_18061F1E8, &v12) >= 0
        && (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v12 + 144LL))(v12, &unk_180677F40, &v11) >= 0
        && (v11 == 1 || (unsigned int)(v11 - 3) <= 4) )
      {
        v6 = -2144927676;
      }
      sub_18001757C(&v12);
    }
    sub_18001757C(&v13);
  }
  return v6;
}
