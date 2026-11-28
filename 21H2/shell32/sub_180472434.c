/*
 * XREFs of sub_180472434 @ 0x180472434
 * Callers:
 *     sub_1804729A0 @ 0x1804729A0 (sub_1804729A0.c)
 *     sub_180472BDC @ 0x180472BDC (sub_180472BDC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180472790 @ 0x180472790 (sub_180472790.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180472434(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  BSTR v5; // rax
  OLECHAR *v6; // rbx
  VARIANTARG psz; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v5 = SysAllocString(L"SORTINGFIELDS");
  v6 = v5;
  if ( v5 )
  {
    memset(&psz, 0, sizeof(psz));
    if ( (*(int (__fastcall **)(__int64, BSTR, _QWORD, VARIANTARG *))(*(_QWORD *)a2 + 64LL))(a2, v5, 0LL, &psz) >= 0 )
    {
      if ( psz.vt == 8 )
      {
        v4 = 1;
        CoTaskMemFree(*(LPVOID *)(a1 + 1888));
        if ( SHStrDupW(psz.bstrVal, (LPWSTR *)(a1 + 1888)) >= 0 )
          sub_180472790(a1);
      }
      else
      {
        v4 = 0;
      }
      VariantClear(&psz);
    }
  }
  SysFreeString(v6);
  return v4;
}
