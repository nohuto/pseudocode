/*
 * XREFs of sub_18010E830 @ 0x18010E830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010E830(__int64 a1, WCHAR *a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (*(_DWORD *)(a1 + 936) || *(_DWORD *)(a1 + 552)) && (v9 = *(_QWORD *)(a1 + 512)) != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, WCHAR *))(*(_QWORD *)v9 + 24LL))(v9, 101LL, a3, a2);
  }
  else if ( !*(_DWORD *)(a1 + 704) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 632) + 24LL))(*(_QWORD *)(a1 + 632), 15LL, &v12);
    if ( v12 )
    {
      v6 = *(_QWORD *)(a1 + 512);
      if ( v6 )
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, WCHAR *))(*(_QWORD *)v6 + 24LL))(v6, 105LL, v3, a2);
      else
        v7 = -2147467263;
      if ( v7 < 0 )
        LoadStringW(hInstance, 0x3415u, a2, v3);
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 712);
      if ( v10
        || (v11 = *(_QWORD *)(a1 + 512)) != 0
        && ((*(void (__fastcall **)(__int64, __int64, __int64, WCHAR *))(*(_QWORD *)v11 + 24LL))(v11, 54LL, v3, a2),
            (v10 = *(_QWORD *)(a1 + 712)) != 0) )
      {
        sub_180092E30(a2, v3, v10);
      }
    }
  }
  return 0LL;
}
