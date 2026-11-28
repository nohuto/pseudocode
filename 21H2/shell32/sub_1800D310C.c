/*
 * XREFs of sub_1800D310C @ 0x1800D310C
 * Callers:
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 * Callees:
 *     sub_180065F00 @ 0x180065F00 (sub_180065F00.c)
 *     sub_1800D3230 @ 0x1800D3230 (sub_1800D3230.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800D310C(__int64 a1)
{
  HRESULT result; // eax
  DirectUI::Element *v3; // rax
  BOOL v4; // r8d
  void *ppvOut; // [rsp+20h] [rbp-238h] BYREF
  BOOL value; // [rsp+28h] [rbp-230h] BYREF
  WCHAR v7[264]; // [rsp+30h] [rbp-228h] BYREF

  result = IUnknown_QueryService(
             (IUnknown *)((a1 + 48) & -(__int64)(a1 != 0)),
             &stru_18061FB88,
             &stru_180620988,
             &ppvOut);
  if ( result >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value) < 0 )
    {
      v3 = sub_180065F00(a1);
      if ( v3 )
        v4 = DirectUI::Element::GetLayoutPos(v3) == -3;
      else
        v4 = 1;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", v4);
    }
    if ( (int)sub_1800D3230(a1 + 64, v7, 260LL) >= 0 )
      PSPropertyBag_WriteStr((IPropertyBag *)ppvOut, L"SearchText", v7);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
