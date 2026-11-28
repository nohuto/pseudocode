/*
 * XREFs of sub_180380380 @ 0x180380380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800EDD98 @ 0x1800EDD98 (sub_1800EDD98.c)
 *     sub_18010F5FC @ 0x18010F5FC (sub_18010F5FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803801B0 @ 0x1803801B0 (sub_1803801B0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180380380(__int64 a1)
{
  _OWORD *v2; // rax
  WPARAM v3; // rdi
  int RegDataDrivenCommand; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *v10; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-18h] BYREF
  void *ppv; // [rsp+60h] [rbp-10h] BYREF

  v2 = sub_1800B8AC0(0x30uLL);
  v3 = (WPARAM)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    RegDataDrivenCommand = 0;
    v12 = 0LL;
    if ( *(_QWORD *)(a1 + 88) )
    {
      v12 = 0LL;
      RegDataDrivenCommand = sub_180055CD8((__int64 *)(a1 + 88), &stru_18061F048, (LPVOID *)&v12, 1);
      if ( RegDataDrivenCommand < 0 )
        goto LABEL_28;
    }
    v11 = 0LL;
    if ( *(_QWORD *)(a1 + 96) )
    {
      v11 = 0LL;
      RegDataDrivenCommand = sub_180055CD8((__int64 *)(a1 + 96), &iid, (LPVOID *)&v11, 1);
    }
    if ( RegDataDrivenCommand >= 0 )
    {
      v10 = 0LL;
      v5 = *(_QWORD *)(a1 + 128);
      if ( v5 )
      {
        RegDataDrivenCommand = GetRegDataDrivenCommand(0LL, v5, *(_QWORD *)(a1 + 136), &stru_18061F7A8, &v10);
      }
      else
      {
        ppv = 0LL;
        RegDataDrivenCommand = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 80), 0LL, &stru_18061F0F8, &ppv);
        if ( RegDataDrivenCommand >= 0 )
        {
          punkSite = 0LL;
          RegDataDrivenCommand = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, IUnknown **))(*(_QWORD *)ppv + 64LL))(
                                   ppv,
                                   0LL,
                                   &stru_1806222C0,
                                   &punkSite);
          if ( RegDataDrivenCommand >= 0 )
          {
            punk = 0LL;
            RegDataDrivenCommand = sub_18010F5FC((void **)&punk);
            if ( RegDataDrivenCommand >= 0 )
            {
              IUnknown_SetSite(punk, punkSite);
              v9 = 0LL;
              v6 = *(_QWORD *)(a1 + 72);
              if ( v6 )
                RegDataDrivenCommand = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, const IID *, __int64 *))punk->lpVtbl[1].Release)(
                                         punk,
                                         v6,
                                         0LL,
                                         &stru_18061F0F8,
                                         &v9);
              else
                sub_1800593E8(&v9, (__int64)punk);
              if ( RegDataDrivenCommand >= 0 )
                RegDataDrivenCommand = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, IID *, IUnknown **))(*(_QWORD *)v9 + 40LL))(
                                         v9,
                                         *(_QWORD *)(a1 + 64),
                                         0LL,
                                         &stru_18061F7A8,
                                         &v10);
              IUnknown_SetSite(punk, 0LL);
              sub_1800056F0(&v9);
            }
            sub_1800056F0((__int64 *)&punk);
          }
          sub_1800056F0((__int64 *)&punkSite);
        }
        sub_1800056F0((__int64 *)&ppv);
      }
      if ( RegDataDrivenCommand >= 0 )
        RegDataDrivenCommand = sub_1800EDD98(v3, v10, v11, v12, 1u);
      sub_1800056F0((__int64 *)&v10);
    }
    sub_1800056F0((__int64 *)&v11);
    if ( RegDataDrivenCommand < 0 )
    {
LABEL_28:
      *(_OWORD *)v3 = *(_OWORD *)(a1 + 104);
      *(_DWORD *)(v3 + 20) = 2;
    }
    if ( !PostMessageW(*(HWND *)(a1 + 120), 0x405u, v3, *(unsigned int *)(a1 + 144)) )
      sub_1803801B0((LPVOID *)v3);
    sub_180006170(&v12);
  }
  return 2147500037LL;
}
