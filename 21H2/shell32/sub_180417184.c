/*
 * XREFs of sub_180417184 @ 0x180417184
 * Callers:
 *     sub_180417440 @ 0x180417440 (sub_180417440.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHCreateItemInKnownFolder @ 0x18008F230 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180292B00 @ 0x180292B00 (sub_180292B00.c)
 *     sub_180578D58 @ 0x180578D58 (sub_180578D58.c)
 *     sub_1805793D8 @ 0x1805793D8 (sub_1805793D8.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_180417184(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // r14
  unsigned int v7; // esi
  __int64 v9; // [rsp+38h] [rbp-39h] BYREF
  void *ppv; // [rsp+40h] [rbp-31h] BYREF
  __int64 v11; // [rsp+48h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-21h] BYREF
  LARGE_INTEGER v13; // [rsp+68h] [rbp-9h] BYREF
  __int64 v14; // [rsp+70h] [rbp-1h]
  __int64 v15; // [rsp+78h] [rbp+7h]
  PCWSTR packageFamilyName; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+88h] [rbp+17h]
  __int64 v18; // [rsp+90h] [rbp+1Fh]

  v9 = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  pvar.vt = 19;
  pvar.lVal = 1;
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &xmmword_1806266A0,
         &pvar);
  if ( v5 >= 0 )
  {
    packageFamilyName = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    sub_180055200((__int64)&packageFamilyName);
    v17 = -1LL;
    v18 = -1LL;
    v5 = sub_180578D58(a2, &packageFamilyName, 0LL);
    if ( v5 >= 0 )
    {
      v13.QuadPart = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      sub_180055200((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      v5 = sub_1805793D8(packageFamilyName);
      if ( v5 >= 0 )
      {
        pvar.vt = 31;
        pvar.hVal = v13;
        v5 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a3 + 48LL))(
               a3,
               &unk_1806266D0,
               &pvar);
        if ( v5 >= 0 )
        {
          ppv = 0LL;
          sub_180018090((__int64 *)&ppv);
          v5 = SHCreateItemInKnownFolder(&stru_180619860, 0, a2, &riid, &ppv);
          if ( v5 >= 0 )
          {
            v11 = 0LL;
            v5 = sub_180292B00(
                   (__int64)&v11,
                   (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
                   0,
                   (__int64)byte_18066A090,
                   3u);
            if ( v5 >= 0 )
            {
              v6 = v11;
              v5 = 0;
              v7 = 0;
              do
              {
                if ( v7 >= 3 )
                  break;
                pvar.vt = 0;
                if ( (*(int (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
                       v6,
                       &byte_18066A090[20 * v7],
                       &pvar) >= 0
                  && pvar.vt )
                {
                  v5 = (*(__int64 (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)a3 + 48LL))(
                         a3,
                         &byte_18066A090[20 * v7],
                         &pvar);
                }
                PropVariantClear(&pvar);
                ++v7;
              }
              while ( v5 >= 0 );
            }
            sub_180020794(&v11);
          }
          sub_180018090((__int64 *)&ppv);
        }
      }
      sub_180055200((__int64)&v13);
    }
    sub_180055200((__int64)&packageFamilyName);
  }
  sub_180020794(&v9);
  return (unsigned int)v5;
}
