/*
 * XREFs of ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ECBD8
 * Callers:
 *     ?Extract@CFolderShortcut@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1803EA0D0 (-Extract@CFolderShortcut@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803EAA90 (-GetIconLocation@CFolderShortcut@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?GetInfoFlags@CFolderShortcut@@UEAAJPEAK@Z @ 0x1803EAC20 (-GetInfoFlags@CFolderShortcut@@UEAAJPEAK@Z.c)
 *     ?GetInfoTip@CFolderShortcut@@UEAAJKPEAPEAG@Z @ 0x1803EACB0 (-GetInfoTip@CFolderShortcut@@UEAAJKPEAPEAG@Z.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1803ECBAC (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1803ECB60 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

HRESULT __fastcall CFolderShortcut::_GetLinkQI(void **this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = CFolderShortcut::_GetLink(this);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))this[22])(this[22], a2, a3);
  return result;
}
