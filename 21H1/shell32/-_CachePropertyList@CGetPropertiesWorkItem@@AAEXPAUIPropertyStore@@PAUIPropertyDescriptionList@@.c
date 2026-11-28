/*
 * XREFs of ?_CachePropertyList@CGetPropertiesWorkItem@@AAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@@Z @ 0x698BC8B2
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UAGJXZ @ 0x698BFC80 (-DoWork@CGetPropertiesWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescriptionRelatedPropertyInfo@@PBG@Z @ 0x698BC9C1 (-_CacheRelatedProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescriptionRel.c)
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x698BEE80 (-_CacheProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescription@@@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CGetPropertiesWorkItem::_CachePropertyList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3)
{
  unsigned int i; // ebx
  unsigned int v5; // [esp+18h] [ebp-1Ch] BYREF
  struct IPropertyDescription *v6; // [esp+1Ch] [ebp-18h] BYREF
  struct IPropertyDescriptionRelatedPropertyInfo *v7[4]; // [esp+20h] [ebp-14h] BYREF
  int v8; // [esp+30h] [ebp-4h]

  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT *), struct IPropertyDescriptionList *, unsigned int *))a3->lpVtbl->GetCount)(
         a3->lpVtbl->GetCount,
         a3,
         &v5) >= 0 )
  {
    for ( i = 0; i < v5; ++i )
    {
      if ( !CFrameWorkItem::_ShouldContinue(this) )
        break;
      v6 = 0;
      v8 = 0;
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT, const IID *const, void **), struct IPropertyDescriptionList *, unsigned int, GUID *, struct IPropertyDescription **))a3->lpVtbl->GetAt)(
             a3->lpVtbl->GetAt,
             a3,
             i,
             &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v6) >= 0
        && CGetPropertiesWorkItem::_CacheProperty(this, a2, v6) >= 0 )
      {
        v7[0] = 0;
        LOBYTE(v8) = 1;
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, const IID *const, void **), struct IPropertyDescription *, GUID *, struct IPropertyDescriptionRelatedPropertyInfo **))v6->lpVtbl->QueryInterface)(
               v6->lpVtbl->QueryInterface,
               v6,
               &_GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
               v7) >= 0 )
        {
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7[0], L"System.RelatedProperty.Verb");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7[0], L"System.RelatedProperty.Text");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7[0], L"System.RelatedProperty.Icon");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7[0], L"System.RelatedProperty.Tooltip");
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
      }
      v8 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v6);
    }
  }
}
