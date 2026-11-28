/*
 * XREFs of sub_18043E438 @ 0x18043E438
 * Callers:
 *     sub_18043E170 @ 0x18043E170 (sub_18043E170.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043BC60 @ 0x18043BC60 (sub_18043BC60.c)
 *     sub_18043CC98 @ 0x18043CC98 (sub_18043CC98.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18043E438(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // edi
  int v5; // edx
  __int64 v6; // rdx
  unsigned int v7; // esi
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, const IID *, void **); // rdi
  int v10; // eax
  int v12; // r9d
  int v13; // edx
  void *v14; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v17 = 0LL;
  sub_18001757C((__int64 *)&v17);
  v3 = sub_18043CC98(0, &v17);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 272;
LABEL_5:
    sub_1800D1940((int)retaddr, v5, (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h", v3);
    goto LABEL_16;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 274;
    goto LABEL_5;
  }
  v16 = 0LL;
  if ( (int)sub_18043BC60(&v17, &v16) >= 0 )
  {
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, v6);
  }
  v7 = 0;
  if ( v15 )
  {
    v8 = v17;
    while ( 1 )
    {
      v14 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, void **))(*(_QWORD *)a2 + 32LL);
      sub_180018090((__int64 *)&v14);
      v10 = v9(a2, v7, &riid, &v14);
      v4 = v10;
      if ( v10 < 0 )
      {
        v12 = v10;
        v13 = 284;
        goto LABEL_22;
      }
      if ( (int)(*v8)[8](v8, v14, &v18) < 0 )
      {
        sub_180018090((__int64 *)&v14);
        goto LABEL_14;
      }
      v4 = (*v8)[7](v8, v14, (__int64 *)v7);
      if ( v4 < 0 )
        break;
      sub_180018090((__int64 *)&v14);
      if ( ++v7 >= v15 )
        goto LABEL_14;
    }
    if ( v4 == -2147287007 )
    {
      v4 = -2147287007;
      goto LABEL_23;
    }
    v12 = v4;
    v13 = 291;
LABEL_22:
    sub_1800D1940((int)retaddr, v13, (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h", v12);
LABEL_23:
    sub_180018090((__int64 *)&v14);
  }
  else
  {
LABEL_14:
    v4 = 0;
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, 0LL);
  sub_18001757C(&v16);
LABEL_16:
  sub_18001757C((__int64 *)&v17);
  return (unsigned int)v4;
}
