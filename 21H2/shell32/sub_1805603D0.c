/*
 * XREFs of sub_1805603D0 @ 0x1805603D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 */

__int64 __fastcall sub_1805603D0(__int64 a1, WPARAM a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rcx
  HWND v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, __int64, LPVOID *, __int64, _QWORD, _QWORD *); // rbx
  __int64 v13; // rax
  LPVOID pv; // [rsp+40h] [rbp-68h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-60h] BYREF
  __int128 v17; // [rsp+58h] [rbp-50h]
  __int128 v18; // [rsp+68h] [rbp-40h]

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a2 != -32768LL && a2 != -32765LL )
  {
    if ( a2 == -32767LL )
    {
      v8 = *(_QWORD *)(a1 + 200);
      if ( v8 )
        return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, *(_QWORD *)(a1 + 224));
    }
    else
    {
      v9 = *(HWND *)(a1 + 224);
      lParam[1] = 0LL;
      lParam[0] = 0x8000002000000030uLL;
      v17 = 0LL;
      v18 = 0LL;
      if ( (int)SendMessageW(v9, 0x43Fu, a2, (LPARAM)lParam) >= 0 )
      {
        v10 = a1 - 16;
        pv = (LPVOID)sub_1805635FC(a1 - 16, LODWORD(lParam[1]), 0LL);
        if ( pv )
        {
          v11 = *(_QWORD *)(a1 + 200);
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *, __int64, _QWORD, _QWORD *))(*(_QWORD *)v11 + 80LL);
          v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 120LL))(v10);
          v7 = v12(v11, v13, 1LL, &pv, a3, 0LL, a4);
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return v7;
}
