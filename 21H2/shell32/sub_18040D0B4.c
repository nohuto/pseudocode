/*
 * XREFs of sub_18040D0B4 @ 0x18040D0B4
 * Callers:
 *     sub_18040DB40 @ 0x18040DB40 (sub_18040DB40.c)
 *     sub_18040DC20 @ 0x18040DC20 (sub_18040DC20.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 */

HRESULT __fastcall sub_18040D0B4(__int64 a1, __int64 a2)
{
  HRESULT result; // eax
  __int64 (__fastcall *v5)(__int64, __int64); // rdi
  __int64 (__fastcall *v6)(__int64, __int64); // rbx
  WCHAR psz[264]; // [rsp+20h] [rbp-238h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 72);
  if ( result >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 32LL);
    sub_180055200(a1 + 48);
    *(_QWORD *)(a1 + 56) = -1LL;
    *(_QWORD *)(a1 + 64) = -1LL;
    result = v5(a2, a1 + 48);
    if ( result >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL);
      sub_180055200(a1 + 80);
      *(_QWORD *)(a1 + 88) = -1LL;
      *(_QWORD *)(a1 + 96) = -1LL;
      result = v6(a2, a1 + 80);
      if ( result < 0 )
      {
        result = sub_180238F30(0x8185u, psz, 0x104u, 1LL);
        if ( result >= 0 )
        {
          sub_180055200(a1 + 80);
          *(_QWORD *)(a1 + 88) = -1LL;
          *(_QWORD *)(a1 + 96) = -1LL;
          return SHStrDupW(psz, (LPWSTR *)(a1 + 80));
        }
      }
    }
  }
  return result;
}
