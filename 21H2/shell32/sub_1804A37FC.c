/*
 * XREFs of sub_1804A37FC @ 0x1804A37FC
 * Callers:
 *     sub_1804A3638 @ 0x1804A3638 (sub_1804A3638.c)
 *     sub_1804ADD38 @ 0x1804ADD38 (sub_1804ADD38.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A3724 @ 0x1804A3724 (sub_1804A3724.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A37FC(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **),
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        void **a6)
{
  __int64 (__fastcall *v10)(__int64, _QWORD, void *, const IID *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  IShellFolder *v15; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a6 = 0LL;
  v15 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *))(*(_QWORD *)a3 + 24LL);
  sub_18001757C((__int64 *)&v15);
  v11 = v10(a3, 0LL, &unk_18061F088, &stru_18061F0F8);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = sub_1804A3724(a1, a2, v15, a4, (__int64)&v15, a6);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    v13 = 469;
  }
  else
  {
    v13 = 468;
  }
  sub_1800D1940((int)retaddr, v13, (int)"onecoreuap\\internal\\shell\\inc\\private\\ReparseHelpers.h", v11);
LABEL_7:
  sub_18001757C((__int64 *)&v15);
  return v12;
}
