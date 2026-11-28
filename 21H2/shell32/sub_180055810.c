/*
 * XREFs of sub_180055810 @ 0x180055810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001CC58 @ 0x18001CC58 (sub_18001CC58.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_180055A74 @ 0x180055A74 (sub_180055A74.c)
 *     sub_180055E8C @ 0x180055E8C (sub_180055E8C.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180055810(LPUNKNOWN pUnk, __int64 a2, _QWORD *a3, char a4)
{
  LPUNKNOWN v4; // r14
  int Service; // ebx
  __int64 v10; // rax
  __int64 v11; // rsi
  int v12; // r13d
  struct IUnknownVtbl *lpVtbl; // rax
  int QueryInterface; // ebx
  __int128 v15; // xmm0
  struct IUnknownVtbl *v16; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // r12
  __int64 v20; // rcx
  LPSTREAM ppStm; // [rsp+40h] [rbp-68h] BYREF
  __int64 v22; // [rsp+48h] [rbp-60h] BYREF
  __int128 v23; // [rsp+50h] [rbp-58h]

  v4 = pUnk + 4;
  if ( pUnk[4].lpVtbl )
    goto LABEL_5;
  Service = IUnknown_QueryService((IUnknown *)pUnk[2].lpVtbl, &stru_180625920, &stru_18061AA38, (void **)&v4->lpVtbl);
  if ( Service < 0 )
    Service = sub_18001CC58((__int64)&stru_18061AA38, v4);
  if ( Service >= 0 )
  {
LABEL_5:
    Service = sub_180055E8C(pUnk);
    if ( Service >= 0 )
    {
      ppStm = 0LL;
      Service = CoMarshalInterThreadInterfaceInStream(&stru_18061AA28, pUnk, &ppStm);
      if ( Service >= 0 )
      {
        v10 = sub_180114470(88LL, &unk_180704D38);
        if ( v10 )
          v11 = sub_180055A74(v10, ppStm, a2);
        else
          v11 = 0LL;
        if ( v11 )
        {
          v12 = 2;
          if ( (a4 & 1) != 0 )
          {
            lpVtbl = pUnk[5].lpVtbl;
            v12 = 6;
            if ( lpVtbl )
              QueryInterface = (int)lpVtbl->QueryInterface;
            else
              QueryInterface = 0;
            while ( --QueryInterface >= 0 )
            {
              v18 = (_QWORD *)sub_180040E20((__int64)pUnk[5].lpVtbl, QueryInterface);
              v19 = v18;
              v20 = v18[1] - *a3;
              if ( !v20 )
                v20 = v18[2] - a3[1];
              if ( !v20 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 32LL))(*v18, 0LL);
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 16LL))(*v19);
                sub_18004C7D0((int *)pUnk[5].lpVtbl, QueryInterface);
                sub_1800BE038(pUnk[2].lpVtbl, L"DUIWorkItem", 0LL);
              }
            }
          }
          Service = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD *, _QWORD, int, int))v4->lpVtbl->QueryInterface
                     + 7))(
                      v4->lpVtbl,
                      v11,
                      a3,
                      0LL,
                      0x10000000,
                      v12);
          if ( Service >= 0 )
          {
            v15 = *(_OWORD *)a3;
            v16 = pUnk[5].lpVtbl;
            v22 = a2;
            v23 = v15;
            if ( (unsigned int)sub_180043CB0((__int64)v16, 0x7FFFFFFF, &v22) == -1 )
            {
              Service = -2147024882;
            }
            else
            {
              Service = 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
              sub_1800BE038(pUnk[2].lpVtbl, L"DUIWorkItem", 0LL);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        else
        {
          Service = -2147024882;
        }
        ((void (__fastcall *)(LPSTREAM))ppStm->lpVtbl->Release)(ppStm);
      }
    }
  }
  return (unsigned int)Service;
}
