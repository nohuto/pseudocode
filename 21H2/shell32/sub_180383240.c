/*
 * XREFs of sub_180383240 @ 0x180383240
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010BC5C @ 0x18010BC5C (sub_18010BC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180387664 @ 0x180387664 (sub_180387664.c)
 *     sub_180387B4C @ 0x180387B4C (sub_180387B4C.c)
 *     sub_180388040 @ 0x180388040 (sub_180388040.c)
 *     sub_18038808C @ 0x18038808C (sub_18038808C.c)
 */

__int64 __fastcall sub_180383240(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  unsigned int v10; // edi
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  __int64 v14; // [rsp+38h] [rbp-250h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = -2147467259;
  if ( !(unsigned int)sub_180388040(a1, a3) )
  {
    v8 = sub_180387664(v9, a2, &pv, &v14);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, __int64))(*(_QWORD *)v14 + 144LL))(v14, pv, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      CoTaskMemFree(pv);
      if ( v8 >= 0 )
        return (unsigned int)v8;
    }
    if ( *(_DWORD *)(a1 + 104) == -1 )
      *(_DWORD *)(a1 + 104) = a3;
  }
  if ( (unsigned int)sub_180388040(a1, a3) )
  {
    v10 = a3 - *(_DWORD *)(a1 + 104);
    *(_DWORD *)(a4 + 8) = 2;
    *(_BYTE *)(a4 + 16) = 0;
    if ( !a2 )
      return (unsigned int)sub_18010BC5C((__int64)hInstance, (__int64)&off_1805F9BC0, 1u, v10, a4);
    if ( (int)sub_18038808C(a2) >= 0 && !v10 )
    {
      v8 = sub_180387B4C(a1, a2, psz);
      if ( v8 >= 0 )
      {
        *(_DWORD *)(a4 + 8) = 0;
        return (unsigned int)SHStrDupW(psz, (LPWSTR *)(a4 + 16));
      }
    }
  }
  return (unsigned int)v8;
}
