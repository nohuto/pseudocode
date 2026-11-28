/*
 * XREFs of sub_180263BB0 @ 0x180263BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_845 @ 0x1801E2C50 (SHELL32_845.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 *     SHELL32_817 @ 0x180229360 (SHELL32_817.c)
 *     sub_1802660B8 @ 0x1802660B8 (sub_1802660B8.c)
 */

__int64 __fastcall sub_180263BB0(__int64 a1, __int64 a2, void **a3)
{
  LONG v4; // r14d
  int v6; // ebx
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int128 v10; // xmm0
  int v11; // eax
  LONG v12; // ecx
  int v13; // eax
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+70h] [rbp-90h]
  PROPVARIANT v19; // [rsp+78h] [rbp-88h] BYREF
  OLECHAR v20[1024]; // [rsp+90h] [rbp-70h] BYREF

  *a3 = 0LL;
  v4 = a2;
  v6 = sub_1802660B8(a1, a2, v20);
  if ( v6 >= 0 )
  {
    v7 = (__int64 *)(a1 + 156);
    if ( *(_DWORD *)(a1 + 172) )
      goto LABEL_7;
    v8 = *v7;
    if ( !*v7 )
      v8 = *(_QWORD *)(a1 + 164);
    if ( v8 )
    {
LABEL_7:
      v9 = a1 + 24;
    }
    else
    {
      v7 = (__int64 *)(a1 + 24);
      v9 = a1 + 24;
    }
    v10 = *(_OWORD *)v7;
    v18 = *((_DWORD *)v7 + 4);
    v11 = *(_DWORD *)(a1 + 152);
    v12 = 100 - v4;
    v16.vt = 19;
    *(_OWORD *)v17 = v10;
    if ( !v11 )
      v12 = v4;
    v16.lVal = v12;
    if ( v4 == 100 )
    {
      v13 = SHELL32_817((__int64)v17, 1u, (__int64)&v16, (__int64)&pszStart, (__int64)&stru_180619E58, &v15);
    }
    else
    {
      v19.vt = 19;
      if ( v11 )
      {
        v19.lVal = v12 - 10;
        v13 = SHELL32_845((int)v17, 4, &v19, 5, &v16, 0LL, (__int64)&pszStart, &v15);
      }
      else
      {
        v19.lVal = v12 + 10;
        v13 = SHELL32_845((int)v17, 6, &v16, 3, &v19, 0LL, (__int64)&pszStart, &v15);
      }
    }
    v6 = v13;
    if ( v13 >= 0 )
    {
      v6 = SHELL32_818_0(
             v20,
             0LL,
             v9,
             0,
             (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v15,
             (IID *)&stru_180634838,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v6;
}
