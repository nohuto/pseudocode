/*
 * XREFs of sub_1802DF070 @ 0x1802DF070
 * Callers:
 *     sub_1802DEB40 @ 0x1802DEB40 (sub_1802DEB40.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802DD710 @ 0x1802DD710 (sub_1802DD710.c)
 */

__int64 __fastcall sub_1802DF070(IUnknown *a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  void *v6; // r12
  unsigned int v7; // r15d
  unsigned int v8; // edi
  unsigned int v9; // esi
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+68h] [rbp-98h]
  _DWORD v20[48]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 1;
  v5 = 0;
  if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &stru_180623CE0,
         &v13) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v13 + 40LL))(v13, 2LL, &v14) >= 0 )
    {
      if ( v14 )
      {
        pv = 0LL;
        if ( is_mul_ok(v14, 0x14uLL) && (int)sub_18004867C(v14, 1, 20LL * v14, &pv) >= 0 )
        {
          v6 = pv;
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, 2LL, pv, v14) >= 0
            && (*(int (__fastcall **)(__int64, const IID *, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, &stru_1806180F8, &pv) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v17) >= 0 )
            {
              v7 = sub_1802DD710(a1);
              v8 = 0;
              v9 = 0;
              do
              {
                if ( v9 >= v17 )
                  break;
                if ( (*(int (__fastcall **)(LPVOID, _QWORD, const IID *, __int64 *))(*(_QWORD *)pv + 32LL))(
                       pv,
                       v9,
                       &stru_180620708,
                       &v12) >= 0 )
                {
                  v15 = 0;
                  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 72LL))(v12, &v15);
                  if ( (v15 & 0x40) != 0 )
                  {
                    if ( v8 >= v14 )
                    {
                      v4 = 0;
                    }
                    else
                    {
                      v19 = 0;
                      v18 = *(_OWORD *)&xmmword_180622258;
                      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 24LL))(v12, &v18);
                      v4 = sub_1800B2248((__int64)&v18, (__int64)v6 + 20 * v8);
                      if ( v4 )
                      {
                        v16 = 0;
                        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 80LL))(v12, &v16);
                        v20[0] = 184;
                        v20[1] = 1;
                        memset(&v20[2], 0, 0xB0uLL);
                        if ( v7
                          && (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v13 + 32LL))(
                               v13,
                               (__int64)v6 + 20 * v8,
                               v20) >= 0 )
                        {
                          v5 = (v7 + v20[3] - 1) / v7;
                        }
                        v4 = v16 == v5;
                        v5 = 0;
                      }
                      ++v8;
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                }
                ++v9;
              }
              while ( v4 );
              if ( v8 != v14 )
                v4 = 0;
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          CoTaskMemFree(v6);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v4;
}
