/*
 * XREFs of ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B
 * Callers:
 *     ?_AddDisplayText@CDisplayElement@@IAEJPAUIPropertyDescription@@@Z @ 0x698BCE4C (-_AddDisplayText@CDisplayElement@@IAEJPAUIPropertyDescription@@@Z.c)
 *     ?v_DrawContent@CMVPEditControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BCF20 (-v_DrawContent@CMVPEditControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AAEJPAPAUIPropertyStore@@@Z @ 0x698BE27A (-_GetPropertyStoreFromValue@CIconListControl@@AAEJPAPAUIPropertyStore@@@Z.c)
 *     ?v_SetValue@CTextPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x698BF150 (-v_SetValue@CTextPropertyControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?v_SetValue@CCalendarControl@@EAEJPAUIUnknown@@@Z @ 0x69A238B0 (-v_SetValue@CCalendarControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?SetValue@CBooleanCheckMarkControl@@UAGJPAUIUnknown@@@Z @ 0x69B0D970 (-SetValue@CBooleanCheckMarkControl@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetValue@CDrawPercentFull@@UAGJPAUIUnknown@@@Z @ 0x69B0D9D0 (-SetValue@CDrawPercentFull@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetValue@CDrawProgressBar@@UAGJPAUIUnknown@@@Z @ 0x69B0DA60 (-SetValue@CDrawProgressBar@@UAGJPAUIUnknown@@@Z.c)
 *     ?v_SetValue@CDropListControlBase@@MAEJPAUIUnknown@@@Z @ 0x69B10260 (-v_SetValue@CDropListControlBase@@MAEJPAUIUnknown@@@Z.c)
 *     ?v_SetValue@CHyperlinkPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x69B103B0 (-v_SetValue@CHyperlinkPropertyControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z @ 0x69B3C66E (-_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z.c)
 *     ?v_SetValue@CPathPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x69B3F460 (-v_SetValue@CPathPropertyControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?EndSubItemEdit@CSummaryPage@@UAGJHHHPAUIPropertyControl@@@Z @ 0x69B3FF10 (-EndSubItemEdit@CSummaryPage@@UAGJHHHPAUIPropertyControl@@@Z.c)
 *     ?_GetValueAndValueString@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@PAPAUIPropertyValue@@PAPAG@Z @ 0x69B40A8A (-_GetValueAndValueString@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@PAPAUI.c)
 *     ?v_SetValue@CPinPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x69BB16B0 (-v_SetValue@CPinPropertyControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?SetValue@CRatingsControl@@UAGJPAUIUnknown@@@Z @ 0x69BBA350 (-SetValue@CRatingsControl@@UAGJPAUIUnknown@@@Z.c)
 *     _CreateSimplePropertyChangeFromUnknown@16 @ 0x69BE8E17 (_CreateSimplePropertyChangeFromUnknown@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CPropertyValue@@UAGKXZ @ 0x698BE560 (-Release@CPropertyValue@@UAGKXZ.c)
 *     ?GetValue@CPropertyValue@@UAGJPAUtagPROPVARIANT@@@Z @ 0x698BE5B0 (-GetValue@CPropertyValue@@UAGJPAUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UAGKXZ @ 0x698BE6A0 (-Release@CMultipleValues@@UAGKXZ.c)
 *     ?GetValue@CMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z @ 0x698BE6D0 (-GetValue@CMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z.c)
 *     ?QueryInterface@CMultipleValues@@UAGJABU_GUID@@PAPAX@Z @ 0x698BE700 (-QueryInterface@CMultipleValues@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPropertyValue@@UAGJABU_GUID@@PAPAX@Z @ 0x698BF090 (-QueryInterface@CPropertyValue@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z @ 0x69A22C11 (-_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z.c)
 */

int __fastcall IUnknown_GetPropVariant(CMultipleValues *a1, PROPVARIANT *a2)
{
  int v3; // edi
  int (__stdcall *v4)(CPropertyValue *__hidden, IID *, void **); // esi
  int Interface; // eax
  int (__stdcall *v6)(CPropertyValue *__hidden, PROPVARIANT *); // esi
  int Value; // eax
  unsigned int (__stdcall *v8)(CPropertyValue *__hidden); // esi
  void *v10; // eax
  enum tagCONDITION_OPERATION *v11; // [esp+0h] [ebp-3Ch]
  struct tagPROPVARIANT *v12; // [esp+4h] [ebp-38h]
  void *v13; // [esp+Ch] [ebp-30h] BYREF
  void *v14; // [esp+10h] [ebp-2Ch] BYREF
  void *v15; // [esp+14h] [ebp-28h] BYREF
  CPropertyValue *v16; // [esp+18h] [ebp-24h] BYREF
  unsigned int v17; // [esp+30h] [ebp-Ch] BYREF
  PROPVARIANT *pvarDest; // [esp+34h] [ebp-8h] BYREF

  pvarDest = a2;
  *(_DWORD *)&a2->vt = 0;
  a2->decVal.Hi32 = 0;
  a2->lVal = 0;
  a2->hVal.HighPart = 0;
  v3 = 1;
  if ( a1 )
  {
    v4 = **(int (__stdcall ***)(CPropertyValue *__hidden, IID *, void **))a1;
    if ( v4 == CMultipleValues::QueryInterface )
    {
      Interface = CMultipleValues::QueryInterface(a1, &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v16);
    }
    else if ( v4 == CPropertyValue::QueryInterface )
    {
      Interface = CPropertyValue::QueryInterface(a1, &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v16);
    }
    else
    {
      Interface = ((int (__thiscall *)(int (__stdcall *)(CPropertyValue *__hidden, IID *, void **), CMultipleValues *, GUID *, CPropertyValue **))v4)(
                    v4,
                    a1,
                    &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                    &v16);
    }
    if ( Interface < 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, CMultipleValues *, GUID *, void **))a1)(
             **(_DWORD **)a1,
             a1,
             &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v14) < 0 )
      {
        if ( (**(int (__thiscall ***)(_DWORD, CMultipleValues *, GUID *, void **))a1)(
               **(_DWORD **)a1,
               a1,
               &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &v15) < 0 )
        {
          v3 = (**(int (__thiscall ***)(_DWORD, CMultipleValues *, GUID *, void **))a1)(
                 **(_DWORD **)a1,
                 a1,
                 &_GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
                 &v13);
          if ( v3 < 0 )
            return v3;
          v3 = (*(int (__thiscall **)(_DWORD, void *, GUID *, CPropertyValue **))(*(_DWORD *)v13 + 64))(
                 *(_DWORD *)(*(_DWORD *)v13 + 64),
                 v13,
                 &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                 &v16);
          if ( v3 >= 0 )
          {
            v3 = (*(int (__thiscall **)(_DWORD, CPropertyValue *, PROPVARIANT *))(*(_DWORD *)v16 + 20))(
                   *(_DWORD *)(*(_DWORD *)v16 + 20),
                   v16,
                   pvarDest);
            (*(void (__thiscall **)(_DWORD, CPropertyValue *))(*(_DWORD *)v16 + 8))(
              *(_DWORD *)(*(_DWORD *)v16 + 8),
              v16);
          }
          v10 = v13;
        }
        else
        {
          v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15 + 32))(
                 *(_DWORD *)(*(_DWORD *)v15 + 32),
                 v15,
                 &v17);
          if ( v3 >= 0 )
          {
            v3 = -2147467259;
            if ( v17 == 3 )
              v3 = SHGetComparisonInfo((struct ICondition *)&pvarDest, (struct _tagpropertykey *)pvarDest, v11, v12);
          }
          v10 = v15;
        }
      }
      else
      {
        v3 = _PropVariantFromFilterCondition((struct IFilterCondition *)v11, v12);
        v10 = v14;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      return v3;
    }
    v6 = *(int (__stdcall **)(CPropertyValue *__hidden, PROPVARIANT *))(*(_DWORD *)v16 + 20);
    if ( v6 == CMultipleValues::GetValue )
    {
      Value = CMultipleValues::GetValue(v16, pvarDest);
    }
    else if ( v6 == CPropertyValue::GetValue )
    {
      Value = CPropertyValue::GetValue(v16, pvarDest);
    }
    else
    {
      Value = ((int (__thiscall *)(_DWORD, CPropertyValue *, PROPVARIANT *))v6)(
                *(_DWORD *)(*(_DWORD *)v16 + 20),
                v16,
                pvarDest);
    }
    v3 = Value;
    v8 = *(unsigned int (__stdcall **)(CPropertyValue *__hidden))(*(_DWORD *)v16 + 8);
    if ( v8 == CMultipleValues::Release )
    {
      CMultipleValues::Release(v16);
    }
    else if ( v8 == CPropertyValue::Release )
    {
      CPropertyValue::Release(v16);
    }
    else
    {
      ((void (__thiscall *)(unsigned int (__stdcall *)(CPropertyValue *__hidden), CPropertyValue *))v8)(v8, v16);
    }
  }
  return v3;
}
