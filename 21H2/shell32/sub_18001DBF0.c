/*
 * XREFs of sub_18001DBF0 @ 0x18001DBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001DBF0(__int64 a1, IPropertyBag *a2)
{
  HRESULT Str; // ebx

  Str = PSPropertyBag_ReadStr(a2, L"DefaultIcon", (LPWSTR)(a1 + 36), 260);
  if ( Str >= 0 )
    *(_DWORD *)(a1 + 1076) = PathParseIconLocationW((LPWSTR)(a1 + 36));
  return (unsigned int)Str;
}
