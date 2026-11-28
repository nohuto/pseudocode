/*
 * XREFs of sub_18052A3B0 @ 0x18052A3B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805248D8 @ 0x1805248D8 (sub_1805248D8.c)
 *     sub_180528D30 @ 0x180528D30 (sub_180528D30.c)
 *     sub_180528E34 @ 0x180528E34 (sub_180528E34.c)
 *     sub_180529540 @ 0x180529540 (sub_180529540.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18052A3B0(__int64 a1)
{
  int v2; // edi
  void *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  HKEY v7; // [rsp+20h] [rbp-60h]
  unsigned int v8; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  __int128 v12; // [rsp+50h] [rbp-30h] BYREF
  int v13; // [rsp+60h] [rbp-20h]
  _BYTE v14[16]; // [rsp+68h] [rbp-18h] BYREF

  v12 = 0LL;
  v13 = 0;
  v2 = sub_180528D30((__int64)&v12, *(const WCHAR **)(a1 + 104), *(const WCHAR **)(a1 + 96));
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v2 = sub_1805248D8(
           *(_QWORD *)(a1 + 104),
           *(_QWORD *)(a1 + 72),
           *(_QWORD *)(a1 + 80),
           *(_QWORD *)(a1 + 88),
           v7,
           (__int64)&v9);
    if ( v2 >= 0 )
    {
      pv = 0LL;
      v2 = sub_180528E34((const void **)&v12, &pv, &v8);
      v3 = pv;
      if ( v2 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD, unsigned int *))(*(_QWORD *)v9 + 48LL))(v9, pv, v8, &v10) >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 72LL))(v9, v10);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, v3, v8, 0LL);
        if ( (qword_180705B40 & 1) != 0 )
          sub_180085790(v4, &stru_18064B9C0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
      }
      CoTaskMemFree(v3);
    }
    sub_1800056F0(&v9);
  }
  sub_180529540((LPVOID *)&v12);
  return (unsigned int)v2;
}
