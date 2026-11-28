/*
 * XREFs of ?_IsVisible@CAppInstanceView@@AAE_NXZ @ 0x10311355
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UAGJPBGPAUIBindCtx@@@Z @ 0x10308F80 (-AddItemByTogglingSelection@CAppInstanceView@@UAGJPBGPAUIBindCtx@@@Z.c)
 *     ?SetSaveFileName@CAppInstanceView@@UAGJPAUHSTRING__@@@Z @ 0x1030F580 (-SetSaveFileName@CAppInstanceView@@UAGJPAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AAEJABVString@Internal@Windows@@_N@Z @ 0x10311C67 (-_SetPickerLocationTitle@CAppInstanceView@@AAEJABVString@Internal@Windows@@_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __thiscall CAppInstanceView::_IsVisible(CAppInstanceView *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 43);
  return v1 && (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 60))(*(_DWORD *)(*(_DWORD *)v1 + 60), v1);
}
