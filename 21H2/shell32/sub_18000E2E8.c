/*
 * XREFs of sub_18000E2E8 @ 0x18000E2E8
 * Callers:
 *     sub_18000E1A4 @ 0x18000E1A4 (sub_18000E1A4.c)
 * Callees:
 *     sub_18000E65C @ 0x18000E65C (sub_18000E65C.c)
 *     sub_18001D8A8 @ 0x18001D8A8 (sub_18001D8A8.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180127EB0 @ 0x180127EB0 (sub_180127EB0.c)
 *     sub_180128214 @ 0x180128214 (sub_180128214.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A667C @ 0x1802A667C (sub_1802A667C.c)
 *     sub_18046DEB0 @ 0x18046DEB0 (sub_18046DEB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000E2E8(__int16 a1, const WCHAR *a2, _QWORD *a3, __int64 a4)
{
  bool v7; // r14
  unsigned int v8; // esi
  __int64 v9; // rcx
  char v10; // r13
  unsigned __int64 i; // rdi
  __int64 v12; // rbx
  _BYTE v14[4]; // [rsp+30h] [rbp-58h] BYREF
  int v15; // [rsp+34h] [rbp-54h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h]
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF

  v16 = a4;
  v7 = (a1 & 0x2000) != 0 && (unsigned __int8)sub_18001D8A8(a2);
  v8 = 0;
  v10 = sub_180127EB0(a2);
  for ( i = a3[1] > 1uLL; i < a3[1]; ++i )
  {
    if ( !v7 || (int)sub_18046DEB0(v9, a2, *(_QWORD *)(*a3 + 8 * i), v14, 0LL) >= 0 && v14[0] )
    {
      v17 = 0LL;
      if ( (int)sub_18000E65C(64LL, a2, *(_QWORD *)(*a3 + 8 * i), &v17) >= 0 )
      {
        v12 = v17;
        if ( !v10 || (v15 = 0, (int)sub_180128214(v17, &v15) >= 0) && v15 )
        {
          if ( ((a1 & 0x1000) == 0 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(v12 + 64) + 24LL))(v12 + 64))
            && (int)sub_1802A667C(v16, (v12 + 16) & -(__int64)(v12 != 0)) >= 0 )
          {
            ++v8;
          }
        }
      }
      sub_1800E0B98(&v17);
    }
  }
  return v8;
}
