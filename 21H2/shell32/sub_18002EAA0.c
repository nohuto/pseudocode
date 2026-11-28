/*
 * XREFs of sub_18002EAA0 @ 0x18002EAA0
 * Callers:
 *     sub_180006198 @ 0x180006198 (sub_180006198.c)
 *     sub_180028098 @ 0x180028098 (sub_180028098.c)
 *     sub_18002EB10 @ 0x18002EB10 (sub_18002EB10.c)
 *     sub_18010F3C0 @ 0x18010F3C0 (sub_18010F3C0.c)
 *     sub_18027EAC4 @ 0x18027EAC4 (sub_18027EAC4.c)
 *     sub_1802ABDF8 @ 0x1802ABDF8 (sub_1802ABDF8.c)
 *     sub_1803187AC @ 0x1803187AC (sub_1803187AC.c)
 *     sub_180465904 @ 0x180465904 (sub_180465904.c)
 *     sub_18049E39C @ 0x18049E39C (sub_18049E39C.c)
 *     sub_18051EBD0 @ 0x18051EBD0 (sub_18051EBD0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002EAA0(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_180620D70,
         &stru_180620D80,
         &v8);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v8 + 32LL))(v8, &pidl) >= 0 && pidl )
    {
      v5 = SHCreateItemFromIDList(pidl, a2, a3);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v5 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
