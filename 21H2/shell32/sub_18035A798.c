/*
 * XREFs of sub_18035A798 @ 0x18035A798
 * Callers:
 *     sub_18035A680 @ 0x18035A680 (sub_18035A680.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180359D00 @ 0x180359D00 (sub_180359D00.c)
 *     sub_180359FC8 @ 0x180359FC8 (sub_180359FC8.c)
 *     sub_18035A93C @ 0x18035A93C (sub_18035A93C.c)
 *     sub_18035A9F0 @ 0x18035A9F0 (sub_18035A9F0.c)
 *     sub_18035AFE0 @ 0x18035AFE0 (sub_18035AFE0.c)
 */

__int64 __fastcall sub_18035A798(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), IUnknown *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  IUnknown **v9; // [rsp+30h] [rbp-40h] BYREF
  LPVOID v10; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *v13; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v14[4]; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v15[4]; // [rsp+5Ch] [rbp-14h] BYREF

  v6 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))a3->lpVtbl[2].QueryInterface)(a3, &v10);
  if ( v6 >= 0 || (v6 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))a3->lpVtbl[1].AddRef)(a3, &v10), v6 >= 0) )
  {
    ((void (__fastcall *)(IUnknown *, __int64, _BYTE *))a3->lpVtbl[2].Release)(a3, 4LL, v14);
    if ( (v14[0] & 4) != 0 )
    {
      sub_18035A93C(a1, v10);
    }
    else
    {
      v6 = sub_18035AFE0(v7, a2, a3, &v13, &pv);
      if ( v6 >= 0 )
      {
        ((void (__fastcall *)(IUnknown *, _BYTE *))a3->lpVtbl[3].QueryInterface)(a3, v15);
        if ( (v15[0] & 0x20) == 0 || *(_WORD *)pv )
        {
          v6 = (**a2)(a2, &unk_1806342F0, &v12);
          if ( v6 >= 0 )
          {
            v6 = sub_180359D00(v12, a3, v13, &v9);
            if ( v6 >= 0 && (int)sub_18035A9F0(a1, v9, v10, pv) < 0 )
              sub_180359FC8((__int64 *)v9);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        CoTaskMemFree(pv);
        ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
      }
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)v6;
}
