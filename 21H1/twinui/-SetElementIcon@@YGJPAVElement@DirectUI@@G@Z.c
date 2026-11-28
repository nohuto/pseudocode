/*
 * XREFs of ?SetElementIcon@@YGJPAVElement@DirectUI@@G@Z @ 0x1036AD80
 * Callers:
 *     ?_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z @ 0x1037B77D (-_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z @ 0x1037BA4B (-_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _LoadIconWithScaleDown@20 @ 0x1019CB8A (_LoadIconWithScaleDown@20.c)
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x101CBCD9 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?SetElementHIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@@Z @ 0x1036AD2E (-SetElementHIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@@Z.c)
 */

HRESULT __usercall SetElementIcon@<eax>(DirectUI::Element *a1@<ecx>, double a2@<st0>)
{
  WCHAR *v3; // eax
  HRESULT IconWithScaleDown; // esi
  int v6; // [esp+0h] [ebp-Ch]
  HICON *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h] BYREF

  v3 = (WCHAR *)DirectUI::RelPixToPixel(30, a2);
  v8 = 0;
  IconWithScaleDown = LoadIconWithScaleDown((HINSTANCE)v3, v3, (int)&v8, v6, v7);
  if ( IconWithScaleDown >= 0 )
    SetElementHIcon(a1, (HICON)v8);
  return IconWithScaleDown;
}
