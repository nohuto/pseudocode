/*
 * XREFs of sub_1802B7FB4 @ 0x1802B7FB4
 * Callers:
 *     sub_18047A2D0 @ 0x18047A2D0 (sub_18047A2D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B7940 @ 0x1802B7940 (sub_1802B7940.c)
 *     sub_18046D8A4 @ 0x18046D8A4 (sub_18046D8A4.c)
 */

__int64 __fastcall sub_1802B7FB4(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v6 = sub_18046D8A4(a1, a2, 0LL, &xmmword_180616CA0, &v11);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = sub_180114470(0x20uLL);
    v8 = v7;
    if ( v7 )
    {
      v9 = v11;
      v7[3] = 0LL;
      *v7 = off_1805DA488;
      *((_DWORD *)v7 + 2) = 1;
      v7[2] = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_1805D0E80, a3, a4);
      sub_1802B7940(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
