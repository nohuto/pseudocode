/*
 * XREFs of sub_1800CBBF0 @ 0x1800CBBF0
 * Callers:
 *     sub_1800CB7B4 @ 0x1800CB7B4 (sub_1800CB7B4.c)
 *     sub_18010AA40 @ 0x18010AA40 (sub_18010AA40.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 */

__int64 __fastcall sub_1800CBBF0(IUnknown *a1, INT *a2)
{
  HRESULT v3; // ebx
  HRESULT v5; // eax
  INT v6; // ecx
  INT value; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &stru_18061FB98, &stru_180620988, &ppvOut);
  if ( v3 >= 0 )
  {
    v5 = PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"SearchDepth", &value);
    v6 = 2;
    if ( v5 >= 0 )
      v6 = value;
    *a2 = v6;
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
