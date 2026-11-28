/*
 * XREFs of ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D52C3
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z @ 0x102BA210 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D4B7E (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 * Callees:
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D5543 (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?_RemoveParentArrayFromWindow@ImmersiveContextMenuHelper@@YGXPAUHWND__@@@Z @ 0x103D5647 (-_RemoveParentArrayFromWindow@ImmersiveContextMenuHelper@@YGXPAUHWND__@@@Z.c)
 */

void __thiscall ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(HMENU ecx0)
{
  ImmersiveContextMenuHelper *v2; // [esp+0h] [ebp-28h]
  ImmersiveContextMenuHelper *v3; // [esp+0h] [ebp-28h]
  HMENU v4; // [esp+4h] [ebp-24h]
  HWND v5; // [esp+4h] [ebp-24h]
  HWND v6; // [esp+8h] [ebp-20h]
  tagMENUINFO var1C; // [esp+Ch] [ebp-1Ch] BYREF

  ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker(v2, v4, v6);
  var1C.cbSize = 28;
  memset(&var1C.dwStyle, 0, 20);
  var1C.fMask = 2;
  if ( GetMenuInfo(ecx0, &var1C) && var1C.hbrBack )
  {
    DeleteObject(var1C.hbrBack);
    var1C.hbrBack = 0;
    SetMenuInfo(ecx0, &var1C);
  }
  ImmersiveContextMenuHelper::_RemoveParentArrayFromWindow(v3, v5);
}
