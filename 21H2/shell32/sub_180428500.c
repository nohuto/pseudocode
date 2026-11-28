/*
 * XREFs of sub_180428500 @ 0x180428500
 * Callers:
 *     sub_180153E30 @ 0x180153E30 (sub_180153E30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804295A4 @ 0x1804295A4 (sub_1804295A4.c)
 *     sub_18042B0A8 @ 0x18042B0A8 (sub_18042B0A8.c)
 */

__int64 __fastcall sub_180428500(__int64 a1, __int64 a2, tagRECT *a3, __int64 a4, int a5)
{
  __int64 v5; // r14
  unsigned int v6; // edi
  int v8; // esi
  int v9; // r8d
  _DWORD v11[4]; // [rsp+30h] [rbp-48h] BYREF

  v5 = a1 - 64;
  v6 = *(_DWORD *)(a1 + 140) | a5;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 64) + 136LL))(a1 - 64);
  if ( v8 >= 0 && (v6 & 0x10) == 0 )
  {
    sub_1804295A4(v5, v11, 0LL, v6);
    a3->top -= v11[2];
    a3->right += v11[1];
    v9 = v11[0];
    a3->bottom += v11[3];
    a3->left -= v9;
    sub_18042B0A8(a3);
  }
  return (unsigned int)v8;
}
