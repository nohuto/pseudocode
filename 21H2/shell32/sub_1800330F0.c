/*
 * XREFs of sub_1800330F0 @ 0x1800330F0
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043C3D8 @ 0x18043C3D8 (sub_18043C3D8.c)
 *     sub_18043F1F8 @ 0x18043F1F8 (sub_18043F1F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800330F0(__int64 a1)
{
  HRESULT v2; // ebx
  void *v3; // rcx
  void *v5; // rbx
  __int64 (__fastcall *v6)(void *, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rdx
  unsigned int i; // esi
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  int v12; // eax
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 448), &stru_1806224D8, &stru_1806224E8, &ppvOut);
  if ( v2 >= 0 )
  {
    v15 = 0LL;
    v5 = ppvOut;
    v6 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL);
    sub_180018090(&v15);
    v7 = v6(v5, &v15);
    v2 = v7;
    if ( v7 >= 0 )
    {
      v13 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v13);
      v2 = v7;
      if ( v7 >= 0 )
      {
        v7 = sub_18043F1F8(a1 + 584, v13);
        v2 = v7;
        if ( v7 >= 0 )
        {
          for ( i = 0; i < v13; ++i )
          {
            v14 = 0LL;
            v10 = v15;
            v11 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 64LL);
            sub_180018090(&v14);
            if ( v11(v10, i, &v14) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 416) + 48LL))(
                *(_QWORD *)(a1 + 416),
                v14,
                0LL,
                0LL,
                0LL);
              v12 = sub_18043C3D8(a1, v14);
              if ( v12 < 0 )
                sub_180121B74(retaddr, 587LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)v12);
            }
            sub_180018090(&v14);
          }
          v2 = 0;
          goto LABEL_18;
        }
        v8 = 580LL;
      }
      else
      {
        v8 = 578LL;
      }
    }
    else
    {
      v8 = 574LL;
    }
    sub_1800D1940(retaddr, v8, "shell\\shell32\\propertreehost.cpp", (unsigned int)v7);
LABEL_18:
    sub_180018090(&v15);
  }
  v3 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v2;
}
