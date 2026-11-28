/*
 * XREFs of ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x180378B08
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x18038E5DC (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x18038E96C (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x18012C554 (LoadIconWithScaleDown.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18016A118 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x180378A60 (-SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall SetElementIcon(struct DirectUI::Element *a1, unsigned __int16 a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  HRESULT v5; // ebx
  HICON phico; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  v4 = DirectUI::RelPixToPixel((DirectUI *)0x1E);
  phico = 0LL;
  v5 = LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v3, v4, v4, &phico);
  if ( v5 >= 0 )
    SetElementHIcon(a1, phico);
  return (unsigned int)v5;
}
