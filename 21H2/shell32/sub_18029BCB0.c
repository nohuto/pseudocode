/*
 * XREFs of sub_18029BCB0 @ 0x18029BCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A09C @ 0x18008A09C (sub_18008A09C.c)
 *     sub_1800BE934 @ 0x1800BE934 (sub_1800BE934.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029D3AC @ 0x18029D3AC (sub_18029D3AC.c)
 */

__int64 __fastcall sub_18029BCB0(__int64 a1, IUnknown *a2, const ITEMIDLIST *a3)
{
  int v6; // edi
  __int64 v7; // rcx
  int v8; // r14d
  _WORD *v9; // rsi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( !*(_DWORD *)(a1 + 416) || *(_DWORD *)(a1 + 264) || *(_DWORD *)(a1 + 268) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( IUnknown_QueryService(*(IUnknown **)(a1 - 104), &stru_180625890, &stru_1806389C0, &ppvOut) < 0
         || (v6 = (*(__int64 (__fastcall **)(void *, IUnknown *, const ITEMIDLIST *))(*(_QWORD *)ppvOut + 24LL))(
                    ppvOut,
                    a2,
                    a3),
             (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
             v6 != 1) )
  {
    v6 = sub_1800BE934(a2, a3, (LPITEMIDLIST *)&pv);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 400);
      v8 = 1;
      v9 = pv;
      if ( v7 )
      {
        if ( (int)sub_18029D3AC(v7, 1LL, pv, &v12) < 0 )
          v8 = 0;
        else
          sub_18008A09C(*(_QWORD *)(a1 + 400), v9, 0LL);
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, LPVOID *))(**(_QWORD **)(a1 + 392) + 32LL))(
             *(_QWORD *)(a1 + 392),
             v9,
             &pv);
      if ( v6 >= 0 && v8 )
      {
        v6 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 72))(
               *(_QWORD *)(a1 + 72),
               &stru_1806222B0,
               &v12);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 128LL))(v12, 1LL, &pv);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v9);
    }
  }
  return (unsigned int)v6;
}
