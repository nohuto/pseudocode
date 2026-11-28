/*
 * XREFs of sub_18042EE60 @ 0x18042EE60
 * Callers:
 *     sub_18042E61C @ 0x18042E61C (sub_18042E61C.c)
 *     sub_18042ED30 @ 0x18042ED30 (sub_18042ED30.c)
 *     sub_18042F590 @ 0x18042F590 (sub_18042F590.c)
 *     sub_18042F80C @ 0x18042F80C (sub_18042F80C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042E56C @ 0x18042E56C (sub_18042E56C.c)
 *     sub_18042FFAC @ 0x18042FFAC (sub_18042FFAC.c)
 */

__int64 __fastcall sub_18042EE60(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        int a4,
        _DWORD *a5)
{
  int v9; // ebx
  int v10; // ecx
  int v11; // edi
  __int128 v13; // [rsp+30h] [rbp-61h] BYREF
  int v14; // [rsp+40h] [rbp-51h]
  __int64 v15; // [rsp+50h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v17[4]; // [rsp+60h] [rbp-31h] BYREF
  int v18; // [rsp+64h] [rbp-2Dh] BYREF
  __int128 v19; // [rsp+68h] [rbp-29h] BYREF
  int v20; // [rsp+78h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+80h] [rbp-11h] BYREF

  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 72LL))(a3, &v18);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 24LL))(a3, &v19);
    if ( v9 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v14 = v20;
      v13 = v19;
      v9 = sub_18042FFAC(v10, a4, (_DWORD)a2, (unsigned int)&v13, (__int64)&pvar);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a3 + 176LL))(
               a3,
               &pvar,
               0LL,
               &pv);
        if ( v9 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 116) == 1
            || ((*(void (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a3 + 64LL))(a3, 2LL, v17),
                (v17[0] & 2) != 0) )
          {
            v11 = 1;
          }
          else
          {
            v11 = 0;
            if ( (**a2)(a2, &unk_1806342F0, &v15) >= 0 )
            {
              LOBYTE(v11) = (*(unsigned int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 24LL))(v15, &v19) != 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          if ( !*(_WORD *)pv && (v11 || (v18 & 0x20) != 0) )
          {
            v9 = -2147024809;
          }
          else
          {
            v9 = sub_18042E56C(a1, (__int64)&v19, &pvar, v18, v11);
            if ( a5 && !v11 )
              *a5 = 1;
          }
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)v9;
}
