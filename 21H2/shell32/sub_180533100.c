/*
 * XREFs of sub_180533100 @ 0x180533100
 * Callers:
 *     sub_180213AF0 @ 0x180213AF0 (sub_180213AF0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180533100(__int64 a1, __int64 a2, int a3)
{
  HRESULT v5; // ebx
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF
  LPVOID v8; // [rsp+48h] [rbp-10h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v5 = -2147467259;
  if ( !a3 )
  {
    v5 = CoCreateInstance(&stru_180678478, 0LL, 1u, &stru_180650458, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v8 + 56LL))(
             v8,
             a2,
             L"item",
             0LL,
             0LL,
             &pv);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)(a1 + 8) + 24LL))(
               a1 + 8,
               &SID_STopLevelBrowser,
               &stru_18061E378,
               &v9);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, pv, 0LL);
        CoTaskMemFree(pv);
        sub_1800056F0(&v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
