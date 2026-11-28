/*
 * XREFs of sub_18053284C @ 0x18053284C
 * Callers:
 *     sub_18053CF34 @ 0x18053CF34 (sub_18053CF34.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805328F0 @ 0x1805328F0 (sub_1805328F0.c)
 */

__int64 __fastcall sub_18053284C(IUnknown *punk)
{
  unsigned int v2; // ebx
  HRESULT v3; // eax
  BOOL v4; // ecx
  BOOL value; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v2 = sub_1805328F0(punk);
  if ( v2 && IUnknown_QueryService(punk, &stru_18061FB98, &stru_180620988, &ppvOut) >= 0 )
  {
    v3 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ProperTreeExpandoSizer_MaxxedOut", &value);
    v4 = value;
    v2 = 0;
    if ( v3 < 0 )
      v4 = 0;
    value = v4;
    LOBYTE(v2) = !v4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}
