/*
 * XREFs of sub_1802BD0F8 @ 0x1802BD0F8
 * Callers:
 *     sub_1802BC6A0 @ 0x1802BC6A0 (sub_1802BC6A0.c)
 *     sub_1802BD3BC @ 0x1802BD3BC (sub_1802BD3BC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BCECC @ 0x1802BCECC (sub_1802BCECC.c)
 *     sub_1802BD240 @ 0x1802BD240 (sub_1802BD240.c)
 *     sub_1802BD2B8 @ 0x1802BD2B8 (sub_1802BD2B8.c)
 *     sub_1802BD7D4 @ 0x1802BD7D4 (sub_1802BD7D4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BD0F8(__int64 a1, int a2, char a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  int v8; // edx
  int v9; // ecx
  int v10; // r9d
  int v11; // eax
  int v12; // eax
  unsigned int v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  void *ppvObj; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  ppvObj = 0LL;
  v7 = SHGetImageList(a2, &stru_1806226F8, &ppvObj);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, unsigned int *, _BYTE *))(*(_QWORD *)ppvObj + 128LL))(ppvObj, &v14, v17);
    if ( v7 >= 0 )
    {
      v15 = 0LL;
      if ( a3 )
      {
        v11 = sub_1802BD2B8(v9, v8, v14, v10, (__int64)&v15);
      }
      else
      {
        v12 = sub_1802BD7D4(a1, v14);
        v11 = sub_1802BD240(a1, (int)a1 + 80, v14, v12);
      }
      v7 = v11;
      if ( v11 >= 0 )
        v7 = sub_1802BCECC(a1, v14, (__int64)ppvObj, v15, (__int64)&stru_1806226F8, a5);
      sub_180006170(&v15);
    }
  }
  sub_1800056F0((__int64 *)&ppvObj);
  return (unsigned int)v7;
}
