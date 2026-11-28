/*
 * XREFs of sub_1802CB080 @ 0x1802CB080
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x180250B40 (SHCreateItemFromRelativeName.c)
 *     SHELL32_913 @ 0x180271C40 (SHELL32_913.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802CB080(__int64 a1, __int64 a2, const WCHAR *a3, char a4, void **ppv)
{
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, void *, const IID *, __int64 *); // rbx
  int v11; // ebx
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *); // rbx
  __int64 (__fastcall *v13)(__int64, IShellItem **); // rbx
  __int64 v14; // r8
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  IShellItem *v17; // [rsp+38h] [rbp-48h] BYREF
  int v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  PCWSTR v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]
  __int64 v24; // [rsp+70h] [rbp-10h]

  *ppv = 0LL;
  v16 = 0LL;
  v9 = *(_QWORD *)(a1 + 24);
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL);
  sub_18001757C(&v16);
  v11 = v10(v9, 0LL, &unk_1806774D0, &stru_1806348A8, &v16);
  if ( v11 >= 0 )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 40LL);
    sub_180055200((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    v11 = v12(a2, 2147581953LL, &v19);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *))(*(_QWORD *)v16 + 104LL))(v16, v19, a3);
      if ( v11 != -2147286960 )
      {
LABEL_16:
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 72LL))(v16, 0LL);
          if ( v11 >= 0 )
            v11 = SHCreateItemFromRelativeName(*(IShellItem **)(a1 + 24), a3, 0LL, &riid, ppv);
        }
        goto LABEL_19;
      }
      if ( (a4 & 1) != 0 )
      {
        v17 = 0LL;
        v13 = *(__int64 (__fastcall **)(__int64, IShellItem **))(*(_QWORD *)a2 + 32LL);
        sub_180018090((__int64 *)&v17);
        v11 = v13(a2, &v17);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 48LL))(a2, 541065216LL, &v18);
          if ( v11 >= 0 )
          {
            v22 = 0LL;
            v23 = 0LL;
            v24 = 0LL;
            sub_180055200((__int64)&v22);
            v23 = -1LL;
            v24 = -1LL;
            v14 = 128LL;
            if ( v18 == 0x20000000 )
              v14 = 16LL;
            v11 = SHELL32_913(v17, a3, v14, 2, &v22);
            if ( v11 >= 0 )
              v11 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR))(*(_QWORD *)v16 + 104LL))(v16, v19, v22);
            sub_180055200((__int64)&v22);
          }
        }
        sub_180018090((__int64 *)&v17);
        goto LABEL_16;
      }
      if ( (a4 & 2) != 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v16 + 96LL))(v16, a3);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *))(*(_QWORD *)v16 + 104LL))(v16, v19, a3);
          goto LABEL_16;
        }
      }
    }
LABEL_19:
    sub_180055200((__int64)&v19);
  }
  sub_18001757C(&v16);
  return (unsigned int)v11;
}
