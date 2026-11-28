/*
 * XREFs of sub_18020E6C4 @ 0x18020E6C4
 * Callers:
 *     sub_180219FE0 @ 0x180219FE0 (sub_180219FE0.c)
 *     sub_1802284E0 @ 0x1802284E0 (sub_1802284E0.c)
 *     sub_180228F10 @ 0x180228F10 (sub_180228F10.c)
 *     sub_1802296F8 @ 0x1802296F8 (sub_1802296F8.c)
 *     sub_18022ABD4 @ 0x18022ABD4 (sub_18022ABD4.c)
 *     sub_18022C364 @ 0x18022C364 (sub_18022C364.c)
 *     sub_1802358B4 @ 0x1802358B4 (sub_1802358B4.c)
 *     sub_1804448C8 @ 0x1804448C8 (sub_1804448C8.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020E6C4(__int64 a1, __int64 a2, _DWORD *a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  LPBC ppbc; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0;
  v5 = CoCreateInstance(&stru_1806508C0, 0LL, 1u, &stru_1806508B0, &ppv);
  if ( v5 >= 0 )
  {
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, LPVOID))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"Composition Processor",
             ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a1 + 24LL))(
               a1,
               ppbc,
               &unk_18061F088,
               &stru_18061F0F8,
               &v9);
        if ( v5 >= 0 )
        {
          if ( (int)sub_1800879A4(v9, (__int64)&qword_1806508D0, (__int64)&stru_1806281D0, &v11) >= 0 )
          {
            v6 = v11;
            *a3 = 1;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v9)[2])(v9);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
