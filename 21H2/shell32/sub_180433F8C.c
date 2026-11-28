/*
 * XREFs of sub_180433F8C @ 0x180433F8C
 * Callers:
 *     sub_1804343D0 @ 0x1804343D0 (sub_1804343D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180434E44 @ 0x180434E44 (sub_180434E44.c)
 */

void __fastcall sub_180433F8C(__int64 a1)
{
  HRESULT v2; // eax
  BOOL v3; // edx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_QWORD *)(a1 + 320)
    && IUnknown_QueryService(*(IUnknown **)(a1 + 344), &stru_18061FB98, &stru_180620988, &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &value);
    v3 = value;
    if ( v2 < 0 )
      v3 = 0;
    if ( v3 )
      sub_180434E44(a1, ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
