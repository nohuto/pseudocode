/*
 * XREFs of sub_180022420 @ 0x180022420
 * Callers:
 *     sub_18002033C @ 0x18002033C (sub_18002033C.c)
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 *     sub_1800224C0 @ 0x1800224C0 (sub_1800224C0.c)
 *     sub_180022520 @ 0x180022520 (sub_180022520.c)
 *     sub_180024178 @ 0x180024178 (sub_180024178.c)
 *     sub_18006DDA0 @ 0x18006DDA0 (sub_18006DDA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180022420(IUnknown *a1)
{
  HRESULT v1; // eax
  BOOL v2; // ecx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  BOOL value; // [rsp+28h] [rbp-20h] BYREF

  value = 1;
  if ( IUnknown_QueryService(a1, &stru_18061FB98, &stru_180620988, &ppvOut) >= 0 )
  {
    v1 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Visible", &value);
    v2 = value;
    if ( v1 < 0 )
      v2 = 1;
    value = v2;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return value;
}
