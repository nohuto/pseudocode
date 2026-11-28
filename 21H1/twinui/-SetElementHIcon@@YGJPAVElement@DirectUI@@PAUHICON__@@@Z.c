/*
 * XREFs of ?SetElementHIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@@Z @ 0x1036AD2E
 * Callers:
 *     ?SetElementIcon@@YGJPAVElement@DirectUI@@G@Z @ 0x1036AD80 (-SetElementIcon@@YGJPAVElement@DirectUI@@G@Z.c)
 *     ?_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z @ 0x1037BA4B (-_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SetElementHIcon(DirectUI::Element *a1, HICON a2)
{
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v5; // edi
  int v6; // esi

  Graphic = DirectUI::Value::CreateGraphic(a2, 0, 0, 0);
  v5 = Graphic;
  if ( Graphic )
    v6 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
           1,
           Graphic);
  else
    v6 = -2147467259;
  if ( v6 < 0 )
    DestroyIcon(a2);
  if ( v5 )
    DirectUI::Value::Release(v5);
  return v6;
}
