/*
 * XREFs of ?_SetCacheMenuPopup@CISFBand@@IAEXPAUIMenuPopup@@@Z @ 0x69CD0608
 * Callers:
 *     ?CloseDW@CISFBand@@UAGJK@Z @ 0x69CCDEB0 (-CloseDW@CISFBand@@UAGJK@Z.c)
 *     ?Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CCDF20 (-Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

void __thiscall CISFBand::_SetCacheMenuPopup(CISFBand *this, struct IMenuPopup *a2)
{
  IUnknown **v2; // edi

  v2 = (IUnknown **)((char *)this + 320);
  if ( !SHIsSameObject(a2, *((_DWORD ***)this + 80)) )
  {
    IUnknown_SetSite(*v2, 0);
    SafeRelease<ICapabilities>((int *)v2);
    *v2 = (IUnknown *)a2;
    if ( a2 )
      ((void (__thiscall *)(ULONG (__stdcall *)(IMenuPopup *), struct IMenuPopup *))a2->lpVtbl->AddRef)(
        a2->lpVtbl->AddRef,
        a2);
  }
}
