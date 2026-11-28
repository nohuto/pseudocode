/*
 * XREFs of sub_180482320 @ 0x180482320
 * Callers:
 *     sub_18047F9C0 @ 0x18047F9C0 (sub_18047F9C0.c)
 *     sub_180481764 @ 0x180481764 (sub_180481764.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047EE2C @ 0x18047EE2C (sub_18047EE2C.c)
 *     sub_1804820BC @ 0x1804820BC (sub_1804820BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180482320(
        LPCITEMIDLIST pidl,
        __int64 a2,
        __int64 a3,
        IBindCtx *a4,
        IUnknown *punkSite,
        __int64 a6,
        __int64 a7,
        int a8,
        _QWORD *a9,
        IID *a10)
{
  int v11; // edi
  __int64 v14; // rcx
  HRESULT v15; // ebx
  __int64 v16; // r8
  __int64 v17; // rbx
  LPBC v19; // [rsp+40h] [rbp-41h] BYREF
  __int64 v20; // [rsp+48h] [rbp-39h]
  IUnknown *punk; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v23; // [rsp+68h] [rbp-19h] BYREF

  v11 = a3;
  v23 = a6;
  v20 = a7;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)pidl, &stru_18064BC30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  *a9 = 0LL;
  v15 = SHBindToObject(0LL, pidl, a4, &stru_18061F0F8, (void **)&punk);
  if ( v15 >= 0 )
  {
    if ( a10 )
      sub_18047EE2C(punk, a10);
    IUnknown_SetSite(punk, punkSite);
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))punk->lpVtbl->QueryInterface)(
           punk,
           &stru_180622598,
           v22) < 0 )
    {
      v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD *))punk->lpVtbl[1].AddRef)(
              punk,
              a2,
              v11 | 0xC080u,
              a9);
    }
    else
    {
      v19 = 0LL;
      v17 = v20;
      sub_1804820BC(v23, v20, a8, &v19);
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPBC, _QWORD, __int64, _QWORD *))(*(_QWORD *)v22[0] + 216LL))(
              v22[0],
              a2,
              v19,
              v11 | 0xC000u,
              v17,
              a9);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
      sub_1800056F0((__int64 *)&v19);
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v14, &stru_18064ABD0, v16, 1u, (PEVENT_DATA_DESCRIPTOR)&v23);
  return (unsigned int)v15;
}
