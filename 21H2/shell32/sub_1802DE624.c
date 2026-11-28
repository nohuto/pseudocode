/*
 * XREFs of sub_1802DE624 @ 0x1802DE624
 * Callers:
 *     SHELL32_897 @ 0x1802DFBC0 (SHELL32_897.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802DD710 @ 0x1802DD710 (sub_1802DD710.c)
 */

__int64 __fastcall sub_1802DE624(IUnknown *a1, __int64 a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v3; // r12
  __int64 result; // rax
  PROPERTYKEY *v6; // r15
  unsigned int v7; // eax
  __int64 v8; // rbx
  unsigned int v9; // edi
  unsigned int v10; // esi
  unsigned int i; // ebx
  int v12; // r9d
  __int64 v13; // r10
  int v14; // r10d
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v23; // [rsp+80h] [rbp-80h] BYREF
  __int128 v24; // [rsp+88h] [rbp-78h] BYREF
  int v25; // [rsp+98h] [rbp-68h]
  _DWORD v26[48]; // [rsp+A0h] [rbp-60h] BYREF

  lpVtbl = a1->lpVtbl;
  v3 = a2;
  v21 = a2;
  result = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))lpVtbl->QueryInterface)(
             a1,
             &stru_180623CE0,
             &v20);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v20 + 40LL))(v20, 2LL, &v23) >= 0 )
    {
      if ( v23 )
      {
        pv = 0LL;
        if ( is_mul_ok(v23, 0x14uLL) && (int)sub_18004867C(v23, 1, 20LL * v23, &pv) >= 0 )
        {
          v6 = (PROPERTYKEY *)pv;
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID, _QWORD))(*(_QWORD *)v20 + 48LL))(v20, 2LL, pv, v23) >= 0
            && (int)PROPSYS_416(&unk_180650F50, &v19) >= 0 )
          {
            v7 = sub_1802DD710(a1);
            v8 = 0LL;
            v9 = v7;
            if ( v23 )
            {
              do
              {
                if ( PSGetPropertyDescription(&v6[v8], &stru_180620708, &ppv) >= 0 )
                {
                  if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppv)(ppv, &unk_180628220, &v15) >= 0 )
                  {
                    v26[0] = 184;
                    v26[1] = 1;
                    v10 = 0;
                    memset(&v26[2], 0, 0xB0uLL);
                    if ( v9
                      && (*(int (__fastcall **)(__int64, PROPERTYKEY *, _DWORD *))(*(_QWORD *)v20 + 32LL))(
                           v20,
                           &v6[v8],
                           v26) >= 0 )
                    {
                      v10 = (v9 + v26[3] - 1) / v9;
                    }
                    if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v15 + 24LL))(
                           v15,
                           2496LL,
                           448LL,
                           v10,
                           &stru_180620708,
                           &v16) >= 0 )
                    {
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v16);
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                }
                v8 = (unsigned int)(v8 + 1);
              }
              while ( (unsigned int)v8 < v23 );
              v3 = v21;
            }
            if ( (*(int (__fastcall **)(__int64, const IID *, LPVOID *))(*(_QWORD *)v3 + 24LL))(
                   v3,
                   &stru_1806180F8,
                   &pv) >= 0 )
            {
              LODWORD(v15) = 0;
              (*(void (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)pv + 24LL))(pv, &v15);
              for ( i = 0; i < (unsigned int)v15; ++i )
              {
                if ( (*(int (__fastcall **)(LPVOID, _QWORD, const IID *, __int64 *))(*(_QWORD *)pv + 32LL))(
                       pv,
                       i,
                       &stru_180620708,
                       &v16) >= 0 )
                {
                  v25 = 0;
                  v24 = *(_OWORD *)&xmmword_180622258;
                  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 24LL))(v16, &v24);
                  v12 = 0;
                  v13 = 0LL;
                  do
                  {
                    if ( (unsigned int)v13 >= v23 )
                      break;
                    if ( (unsigned int)sub_1800B2248((__int64)&v24, (__int64)&v6[v13]) )
                      v12 = 1;
                    v13 = (unsigned int)(v14 + 1);
                  }
                  while ( !v12 );
                  if ( !v12 && (**(int (__fastcall ***)(__int64, void *, __int64 *))v16)(v16, &unk_180628220, &v21) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, 64LL, 0LL) >= 0 )
                    {
                      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v19 + 48LL))(v19, ppv);
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
            if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v19)(v19, &stru_1806180F8, &v22) >= 0 )
            {
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 208LL))(v3, v22);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          CoTaskMemFree(v6);
        }
      }
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return result;
}
