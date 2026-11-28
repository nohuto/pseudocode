/*
 * XREFs of sub_1804A9FDC @ 0x1804A9FDC
 * Callers:
 *     sub_1804A79A0 @ 0x1804A79A0 (sub_1804A79A0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023D44C @ 0x18023D44C (sub_18023D44C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A9FDC(SHSTOCKICONID a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // ebx
  int v7; // edi
  int v8; // esi
  int v10; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+28h] [rbp-51h] BYREF
  __int64 v12; // [rsp+30h] [rbp-49h]
  _QWORD v13[12]; // [rsp+40h] [rbp-39h] BYREF

  v5 = a3;
  v12 = a3;
  v7 = 0;
  v11 = 0LL;
  v8 = sub_18023D44C(a1, a3, &v10, &v11);
  if ( v8 >= 0 )
  {
    memset(v13, 0, 0x58uLL);
    LODWORD(v13[0]) = 88;
    LODWORD(v13[2]) = v10 & 0xFFFFFF;
    v13[3] = a2;
    v13[4] = 0LL;
    v13[5] = __PAIR64__(HIDWORD(v12), v5);
    v13[7] = -16777216LL;
    LOBYTE(v7) = a4 != 0;
    LODWORD(v13[8]) = v7;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 64LL))(v11, v13);
  }
  sub_180006170(&v11);
  return (unsigned int)v8;
}
