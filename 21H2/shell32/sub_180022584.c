/*
 * XREFs of sub_180022584 @ 0x180022584
 * Callers:
 *     sub_180021B1C @ 0x180021B1C (sub_180021B1C.c)
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 *     sub_180022520 @ 0x180022520 (sub_180022520.c)
 *     sub_18002FB60 @ 0x18002FB60 (sub_18002FB60.c)
 *     sub_18042BFF0 @ 0x18042BFF0 (sub_18042BFF0.c)
 *     sub_180433670 @ 0x180433670 (sub_180433670.c)
 *     sub_1804338A0 @ 0x1804338A0 (sub_1804338A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180022584(IUnknown *a1)
{
  unsigned int v1; // ebx
  HRESULT v2; // eax
  BOOL v3; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &stru_18061FB98, &stru_180620988, &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value);
    v3 = value;
    if ( v2 < 0 )
      v3 = 0;
    v1 = v3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
