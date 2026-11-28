/*
 * XREFs of sub_180416CC0 @ 0x180416CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180417440 @ 0x180417440 (sub_180417440.c)
 *     sub_1804175BC @ 0x1804175BC (sub_1804175BC.c)
 *     sub_1804179E8 @ 0x1804179E8 (sub_1804179E8.c)
 *     sub_180417AB0 @ 0x180417AB0 (sub_180417AB0.c)
 *     sub_180417B68 @ 0x180417B68 (sub_180417B68.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180416CC0(__int64 a1)
{
  __int64 v2; // r8
  HRESULT v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  void *ppv[2]; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  __int64 v17; // [rsp+70h] [rbp-10h]

  v10 = 0LL;
  sub_18001757C(&v10);
  v3 = sub_180417AB0(a1, 0LL, v2, &v10);
  if ( v3 >= 0 )
  {
    lpString1 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    sub_180055200((__int64)&lpString1);
    v16 = -1LL;
    v17 = -1LL;
    v3 = sub_180417B68(v4, v10, &xmmword_1806205D0, &lpString1);
    if ( v3 >= 0 )
    {
      if ( CompareStringOrdinal(
             lpString1,
             -1,
             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
             -1,
             1) == 2 )
      {
        v3 = sub_1804179E8(v5, v10, v6, ppv);
        if ( v3 == -2147023728 )
        {
          *(_OWORD *)ppv = xmmword_180656348;
          v3 = 0;
        }
        if ( v3 >= 0 )
        {
          v11 = 0LL;
          v12 = 0LL;
          v13 = 0LL;
          sub_180055200((__int64)&v11);
          v12 = -1LL;
          v13 = -1LL;
          v3 = sub_180417B68(v7, v10, &xmmword_180626670, &v11);
          if ( v3 == -2147023728 )
            v3 = 0;
          if ( v3 >= 0 )
            v3 = sub_1804175BC(a1, v11, v10, ppv);
          sub_180055200((__int64)&v11);
        }
      }
      else
      {
        ppv[0] = 0LL;
        v3 = PSCreateMemoryPropertyStore(&stru_18061F1D8, ppv);
        if ( v3 >= 0 )
        {
          LOWORD(v11) = 31;
          v12 = (__int64)lpString1;
          v3 = (*(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppv[0] + 48LL))(
                 ppv[0],
                 &xmmword_1806205D0,
                 &v11);
          if ( v3 >= 0 )
          {
            v11 = 0LL;
            v12 = 0LL;
            v13 = 0LL;
            sub_180055200((__int64)&v11);
            v12 = -1LL;
            v13 = -1LL;
            sub_180417B68(v8, v10, &xmmword_180626670, &v11);
            v3 = sub_180417440(a1, lpString1, v11, ppv[0]);
            sub_180055200((__int64)&v11);
          }
        }
        sub_180020794((__int64 *)ppv);
      }
    }
    sub_180055200((__int64)&lpString1);
  }
  sub_18001757C(&v10);
  return (unsigned int)v3;
}
