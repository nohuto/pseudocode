/*
 * XREFs of sub_18010F690 @ 0x18010F690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18010F690(__int64 a1, WCHAR *a2, int a3)
{
  int StringW; // eax
  unsigned int v4; // ecx

  StringW = LoadStringW(hInstance, 0x1046u, a2, a3);
  v4 = 0;
  if ( !StringW )
    return (unsigned int)sub_1800B4744();
  return v4;
}
