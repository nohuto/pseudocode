/*
 * XREFs of ?InvalidateItem@CMenuBand@@UAGJPAUtagSMDATA@@K@Z @ 0x69CD50F0
 * Callers:
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_CallCB@CMenuBand@@AAEJKIJ@Z @ 0x698CFC8F (-_CallCB@CMenuBand@@AAEJKIJ@Z.c)
 */

int __stdcall CMenuBand::InvalidateItem(IUnknown **this, struct tagSMDATA *a2, unsigned int a3)
{
  int v3; // ebx
  IUnknown *v4; // ecx
  IUnknown *v6; // eax
  IUnknown *v7; // eax
  IUnknown *v8; // eax
  CMenuBand *v9; // eax
  IUnknown *v10; // ecx
  int v11; // eax

  v3 = 1;
  if ( a2 )
  {
    v9 = (CMenuBand *)this;
    v10 = this[15];
    if ( v10 )
    {
      v3 = ((int (__thiscall *)(IUnknown *, struct tagSMDATA *, unsigned int))v10->__vftable[6].Release)(v10, a2, a3);
      v9 = (CMenuBand *)this;
    }
    v11 = *((_DWORD *)v9 + 16);
    if ( v11 && v3 )
      return (*(int (__thiscall **)(int, struct tagSMDATA *, unsigned int))(*(_DWORD *)v11 + 80))(v11, a2, a3);
  }
  else
  {
    v4 = this[23];
    if ( v4 )
    {
      if ( v4[11].__vftable )
        return -2147483638;
      v4[11].__vftable = (IUnknown_vtbl *)1;
    }
    CMenuBand::_CallCB((CMenuBand *)(this - 15), 0x10u, 0, 0);
    if ( (a3 & 0x200) != 0 )
      CMenuBand::_CallCB((CMenuBand *)(this - 15), 1u, 0, 0);
    v6 = this[14];
    this[32] = (IUnknown *)((unsigned int)this[32] & 0xFFDFFFFF);
    if ( v6 )
      ((void (__thiscall *)(IUnknown *))v6->__vftable[5].AddRef)(v6);
    v7 = this[13];
    if ( v7 )
      ((void (__thiscall *)(IUnknown *))v7->__vftable[5].AddRef)(v7);
    if ( this[29] )
    {
      this[32] = (IUnknown *)((unsigned int)this[32] & 0xFFFFFFEF);
      IUnknown_SetSite(this[29], 0);
      SafeRelease<ICapabilities>((int *)this + 29);
    }
    v8 = this[23];
    if ( v8 )
      --v8[11].__vftable;
  }
  return v3;
}
