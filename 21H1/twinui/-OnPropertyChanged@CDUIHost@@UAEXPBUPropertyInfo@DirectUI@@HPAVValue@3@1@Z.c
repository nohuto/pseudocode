/*
 * XREFs of ?OnPropertyChanged@CDUIHost@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x103C1340
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z @ 0x103C1419 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z.c)
 */

void __thiscall CDUIHost::OnPropertyChanged(
        CDUIHost *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  CHardwareButtonFlyout *v7; // ecx
  int v8; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp();
  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v6, v8, savedregs) )
  {
    v7 = (CHardwareButtonFlyout *)*((_DWORD *)this + 67);
    if ( v7 )
    {
      if ( *(_BYTE *)(*((_DWORD *)v7 + 11) + 40) )
        CHardwareButtonFlyout::RefreshFlyoutWindow(v7, 0xFFFFFFFF);
    }
  }
  DirectUI::TouchHWNDElement::OnPropertyChanged(this, a2, a3, a4, a5);
}
