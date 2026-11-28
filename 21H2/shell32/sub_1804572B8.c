/*
 * XREFs of sub_1804572B8 @ 0x1804572B8
 * Callers:
 *     sub_1804573B8 @ 0x1804573B8 (sub_1804573B8.c)
 *     sub_1804574FC @ 0x1804574FC (sub_1804574FC.c)
 *     sub_180459670 @ 0x180459670 (sub_180459670.c)
 * Callees:
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180457498 @ 0x180457498 (sub_180457498.c)
 *     sub_180457834 @ 0x180457834 (sub_180457834.c)
 *     sub_18045A130 @ 0x18045A130 (sub_18045A130.c)
 */

void __fastcall sub_1804572B8(__int64 a1, int a2, int a3, unsigned int a4, __int64 a5, __int64 a6, int a7)
{
  LPVOID *v11; // rdi
  _QWORD v12[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-38h]
  __int64 v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  LPVOID **v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF
  LPVOID *v18; // [rsp+70h] [rbp-10h] BYREF

  if ( a4
    && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &stru_18061F0F8, &v17) >= 0 )
  {
    if ( (int)sub_180457834(a2, a3, a4, v17) >= 0 )
    {
      v11 = v18;
      if ( a7 != -1 )
        sub_18045A130(a1, v18, a4);
      v18 = 0LL;
      v12[2] = 0LL;
      v14 = a5;
      v15 = a6;
      v16 = &v18;
      v12[0] = a1;
      v12[1] = v11;
      v13 = a4;
      sub_180457498(v12);
      sub_1800BD5E4(v11, a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
}
