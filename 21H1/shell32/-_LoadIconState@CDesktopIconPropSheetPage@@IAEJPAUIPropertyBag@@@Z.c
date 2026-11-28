/*
 * XREFs of ?_LoadIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87C4B
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z @ 0x69C872EB (-OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z.c)
 *     ?OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z @ 0x69C93110 (-OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?SHPropertyBag_ReadIcon@@YGJPAUIPropertyBag@@HIPAGIPAH@Z @ 0x69C87529 (-SHPropertyBag_ReadIcon@@YGJPAUIPropertyBag@@HIPAGIPAH@Z.c)
 */

int __thiscall CDesktopIconPropSheetPage::_LoadIconState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  int result; // eax
  struct IPropertyBag *v3; // esi
  WCHAR *v4; // edi
  unsigned int v5; // [esp+0h] [ebp-8h]
  int *v6; // [esp+4h] [ebp-4h]

  result = 0;
  v3 = 0;
  v4 = (WCHAR *)((char *)this + 8);
  do
  {
    if ( (unsigned int)v3 >= 5 )
      break;
    result = SHPropertyBag_ReadIcon(1, a2, v3, v4, (unsigned int)this, v4 + 260, v5, v6);
    if ( result >= 0 )
      result = SHPropertyBag_ReadIcon(0, a2, v3, v4 + 262, (unsigned int)this, v4 + 522, v5, v6);
    v3 = (struct IPropertyBag *)((char *)v3 + 1);
    v4 += 524;
  }
  while ( result >= 0 );
  return result;
}
