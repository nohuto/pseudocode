/*
 * XREFs of sub_18007A250 @ 0x18007A250
 * Callers:
 *     sub_180079CF0 @ 0x180079CF0 (sub_180079CF0.c)
 *     sub_18007A100 @ 0x18007A100 (sub_18007A100.c)
 * Callees:
 *     sub_180079F30 @ 0x180079F30 (sub_180079F30.c)
 *     sub_180079F8C @ 0x180079F8C (sub_180079F8C.c)
 *     sub_18007A384 @ 0x18007A384 (sub_18007A384.c)
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     sub_18007A6E8 @ 0x18007A6E8 (sub_18007A6E8.c)
 */

__int64 __fastcall sub_18007A250(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  int v4; // ecx
  bool v6; // al
  DirectUI::Element *v7; // rcx
  const struct DirectUI::PropertyInfo *(*v8)(void); // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-10h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-8h] BYREF
  int nNumber; // [rsp+58h] [rbp+28h] BYREF
  int v12; // [rsp+60h] [rbp+30h] BYREF
  int nNumerator; // [rsp+68h] [rbp+38h] BYREF

  v2 = sub_18007A384(a1, &v12);
  if ( v2 >= 0 )
  {
    if ( v12 )
    {
      v2 = sub_18007A6E8(a1, &nNumber);
      if ( v2 >= 0 )
      {
        nNumber = sub_180079F8C((DirectUI::Element *)a1, nNumber);
        sub_18007A610(a1, &hWnd);
        sub_18007A4D0(hWnd, &nNumerator, v9);
        v3 = MulDiv(nNumber, nNumerator, 96);
        v4 = *(_DWORD *)(a1 + 264);
        nNumber = v3;
        if ( v4 == -1 || v4 != v3 )
        {
          *(_DWORD *)(a1 + 264) = v3;
          DisableAnimations();
          v6 = sub_180079F30((DirectUI::Element *)a1);
          v7 = *(DirectUI::Element **)(a1 + 304);
          if ( v6 )
          {
            DirectUI::Element::SetHeight(v7, nNumber);
            v8 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
          }
          else
          {
            DirectUI::Element::SetWidth(v7, nNumber);
            v8 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
          }
          DirectUI::Element::RemoveLocalValue(*(DirectUI::Element **)(a1 + 304), v8);
          EnableAnimations();
          if ( hWnd )
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
        }
      }
    }
  }
  return (unsigned int)v2;
}
