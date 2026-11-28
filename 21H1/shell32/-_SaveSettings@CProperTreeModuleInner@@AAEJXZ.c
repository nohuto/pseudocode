/*
 * XREFs of ?_SaveSettings@CProperTreeModuleInner@@AAEJXZ @ 0x698B7FC8
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698B7620 (-SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z.c)
 *     ?OnNavigateAway@CProperTreeModuleInner@@UAGJXZ @ 0x698F9AA0 (-OnNavigateAway@CProperTreeModuleInner@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z @ 0x698B03CC (-IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AAEJPAH@Z @ 0x698B6449 (-_GetExpandoSize@CProperTreeModuleInner@@AAEJPAH@Z.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AAE_NXZ @ 0x698B71F2 (-_IsAppLocationsExpanded@CProperTreeHost@@AAE_NXZ.c)
 *     ?GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z @ 0x698B79EE (-GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CProperTreeModuleInner::_SaveSettings(IPropertyBag **this)
{
  int PersistStream; // edi
  const struct tagSIZE *Extent; // eax
  IUnknown **v4; // ecx
  IUnknown *v5; // ebx
  IUnknown **v6; // edi
  int v8; // [esp+0h] [ebp-1Ch]
  struct IUnknown *v9; // [esp+4h] [ebp-18h]
  struct DirectUI::Value *v10; // [esp+Ch] [ebp-10h] BYREF
  struct IStream *v11; // [esp+10h] [ebp-Ch] BYREF
  INT value; // [esp+14h] [ebp-8h] BYREF

  PersistStream = 0;
  if ( this[40] )
  {
    Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v10);
    if ( Extent->cx && Extent->cy )
    {
      if ( CProperTreeModuleInner::_GetExpandoSize((CProperTreeModuleInner *)this, &value) >= 0 )
        PSPropertyBag_WriteInt(this[40], L"NavPane_ExpandoPrevSize", value);
      v11 = 0;
      PersistStream = CElementWithSite::GetPersistStream(this, (int)this, 2u, 1u, &v11);
      if ( PersistStream >= 0 )
      {
        v4 = (IUnknown **)this[47];
        if ( v4 )
        {
          v5 = this[40];
          v6 = v4 + 74;
          if ( v4[74] )
            CProperTreeHost::_IsAppLocationsExpanded((CProperTreeHost *)v4);
          IUnknown_Set(v6, v5);
        }
        PersistStream = IUnknown_SaveToStream(1, (int)v11, (struct IStream *)this[40], v8, v9);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IStream *))v11->Release)(v11->Release, v11);
      }
    }
    DirectUI::Value::Release(v10);
  }
  return PersistStream;
}
