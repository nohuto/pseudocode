/*
 * XREFs of ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698B5E10 (-Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x698B91C0 (-SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z @ 0x698BA100 (-TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AAEXXZ @ 0x698BACE6 (-_DetachElementTree@CDUIViewFrame@@AAEXXZ.c)
 *     ?s_PropertyWriteCallback@CDUIViewFrame@@CGXJPBG@Z @ 0x698BAF40 (-s_PropertyWriteCallback@CDUIViewFrame@@CGXJPBG@Z.c)
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AAEXW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3B6B (-_FixUpKeyboardFocus@CDUIViewFrame@@AAEXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?Navigate@CHWNDView@@QAEHPAUtagMSG@@@Z @ 0x69BF2DF1 (-Navigate@CHWNDView@@QAEHPAUtagMSG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_SendNavigateAwayToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB010 (-DUI_SendNavigateAwayToUnknown@@YGXPAUIUnknown@@J@Z.c)
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 *     ?DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB350 (-DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z.c)
 *     ?GetBaseClass@?$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V?$StandardCreator@VCheckboxButtonElement@@@3@@DirectUI@@UBEPAUIClassInfo@2@XZ @ 0x698BB440 (-GetBaseClass@-$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V-$StandardCreator@VCheckbox.c)
 *     ?GetBaseClass@?$ClassInfo@VConflictInterruptElement@@VElement@DirectUI@@V?$StandardCreator@VConflictInterruptElement@@@3@@DirectUI@@UBEPAUIClassInfo@2@XZ @ 0x698BB450 (-GetBaseClass@-$ClassInfo@VConflictInterruptElement@@VElement@DirectUI@@V-$StandardCreator@VConf.c)
 *     ?DUI_SetSiteOnUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB460 (-DUI_SetSiteOnUnknown@@YGXPAUIUnknown@@J@Z.c)
 *     ?DUI_TranslateAcceleratorIO@@YGXPAUIUnknown@@J@Z @ 0x698BB470 (-DUI_TranslateAcceleratorIO@@YGXPAUIUnknown@@J@Z.c)
 *     ?GetBaseClass@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UBEPAUIClassInfo@2@XZ @ 0x698BB510 (-GetBaseClass@-$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V-$StandardCreator@VHWNDFloat@@.c)
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z @ 0x698BB520 (-_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z.c)
 *     ?GetClassInfoW@CTemplateBackground@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996AF20 (-GetClassInfoW@CTemplateBackground@@UAEPAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CDUISizerElement@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996BEF0 (-GetClassInfoW@CDUISizerElement@@UAEPAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CMetadataElement@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996C040 (-GetClassInfoW@CMetadataElement@@UAEPAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CDisplayElement@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996C050 (-GetClassInfoW@CDisplayElement@@UAEPAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CAppControlHost@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996C450 (-GetClassInfoW@CAppControlHost@@UAEPAUIClassInfo@DirectUI@@XZ.c)
 */

void __userpurge DUI_WalkIUnknownElements(
        HRESULT (__stdcall *a1)(IUnknown *punk, IUnknown *punkSite)@<edx>,
        int a2@<ecx>,
        void (__stdcall *a3)(struct IUnknown *, int)@<edi>,
        int a4@<esi>,
        IUnknown *punkSite,
        void (__stdcall *a6)(struct IUnknown *, int),
        int a7)
{
  int *Children; // eax
  int v8; // ecx
  unsigned int v9; // edx
  _DWORD *v10; // eax
  CTemplateBackground *v11; // ebx
  struct DirectUI::IClassInfo *(__thiscall *v12)(CAppControlHost *__hidden); // esi
  struct DirectUI::IClassInfo *ClassInfoW; // eax
  struct DirectUI::IClassInfo *v14; // ebx
  const WCHAR *v15; // eax
  int (__thiscall *v16)(struct DirectUI::IClassInfo *); // esi
  int BaseClass; // eax
  const WCHAR *v18; // [esp-18h] [ebp-30h]
  struct IUnknown *v19; // [esp-14h] [ebp-2Ch]
  void (__stdcall *v20)(struct IUnknown *, int); // [esp-Ch] [ebp-24h]
  int v21; // [esp-8h] [ebp-20h]
  DirectUI::Value *v22; // [esp+0h] [ebp-18h] BYREF
  _DWORD *v23; // [esp+4h] [ebp-14h]
  int *v24; // [esp+8h] [ebp-10h]
  unsigned int v25; // [esp+Ch] [ebp-Ch]
  HRESULT (__stdcall *v26)(IUnknown *, IUnknown *); // [esp+10h] [ebp-8h]
  unsigned int v27; // [esp+14h] [ebp-4h]

  v26 = a1;
  if ( a2 )
  {
    Children = (int *)DirectUI::Element::GetChildren(&v22);
    v24 = Children;
    if ( Children )
    {
      v8 = *Children;
      v9 = 0;
      v25 = 0;
      if ( (v8 & 0xFFFFFFF) != 0 )
      {
        v10 = Children + 1;
        v21 = a4;
        v23 = v10;
        v20 = a3;
        while ( 1 )
        {
          if ( (v8 & 0x10000000) != 0 )
            v10 = (_DWORD *)*v10;
          v11 = (CTemplateBackground *)v10[v9];
          v27 = (unsigned int)v11;
          v12 = *(struct DirectUI::IClassInfo *(__thiscall **)(CAppControlHost *__hidden))(*(_DWORD *)v11 + 140);
          if ( v12 == CTemplateBackground::GetClassInfoW )
          {
            ClassInfoW = CTemplateBackground::GetClassInfoW(v11);
          }
          else if ( v12 == CDisplayElement::GetClassInfoW )
          {
            ClassInfoW = CDisplayElement::GetClassInfoW(v11);
          }
          else if ( v12 == CMetadataElement::GetClassInfoW )
          {
            ClassInfoW = CMetadataElement::GetClassInfoW(v11);
          }
          else if ( v12 == CDUISizerElement::GetClassInfoW )
          {
            ClassInfoW = CDUISizerElement::GetClassInfoW(v11);
          }
          else
          {
            ClassInfoW = v12 == CAppControlHost::GetClassInfoW ? CAppControlHost::GetClassInfoW(v11) : v12(v11);
          }
          v14 = ClassInfoW;
          if ( ClassInfoW )
            break;
LABEL_21:
          DUI_WalkIUnknownElements(punkSite, v20, v21);
          v9 = v25 + 1;
          v25 = v9;
          v8 = *v24;
          v10 = v23;
          if ( v9 >= (*v24 & 0xFFFFFFFu) )
            goto LABEL_22;
        }
        while ( 1 )
        {
          v18 = (const WCHAR *)(*(int (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)CElementWithIUnknown::Class
                                                                                    + 32))(CElementWithIUnknown::Class);
          v15 = (const WCHAR *)(*(int (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)v14 + 32))(v14);
          if ( CompareStringOrdinal(v15, -1, v18, -1, 0) == 2 )
          {
            if ( v27 != -132 )
            {
              v19 = (struct IUnknown *)(v27 + 132);
              if ( (char *)v26 == (char *)DUI_SendNotificationToUnknown )
              {
                DUI_SendNotificationToUnknown(v19, (int)punkSite);
              }
              else if ( v26 == DUI_SetSiteOnUnknown )
              {
                DUI_SetSiteOnUnknown(v19, punkSite);
              }
              else if ( (char *)v26 == (char *)DUI_TranslateAcceleratorIO )
              {
                DUI_TranslateAcceleratorIO(v19, (int)punkSite);
              }
              else if ( (char *)v26 == (char *)CDUIViewFrame::_CreateOrSetInnerObject )
              {
                CDUIViewFrame::_CreateOrSetInnerObject(v19, (int)punkSite);
              }
              else if ( (char *)v26 == (char *)DUI_SendNavigateAwayToUnknown )
              {
                DUI_SendNavigateAwayToUnknown(v19, (int)punkSite);
              }
              else
              {
                v26(v19, punkSite);
              }
            }
            goto LABEL_21;
          }
          v16 = *(int (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)v14 + 28);
          if ( (char *)v16 == (char *)DirectUI::ClassInfo<ConflictInterruptElement,DirectUI::Element,DirectUI::StandardCreator<ConflictInterruptElement>>::GetBaseClass )
            goto LABEL_32;
          if ( (char *)v16 == (char *)DirectUI::ClassInfo<CheckboxButtonElement,DirectUI::Button,DirectUI::StandardCreator<CheckboxButtonElement>>::GetBaseClass )
          {
            BaseClass = DirectUI::ClassInfo<CheckboxButtonElement,DirectUI::Button,DirectUI::StandardCreator<CheckboxButtonElement>>::GetBaseClass(v14);
            goto LABEL_20;
          }
          if ( (char *)v16 == (char *)DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::GetBaseClass )
          {
            BaseClass = DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::GetBaseClass(v14);
            goto LABEL_20;
          }
          if ( (char *)v16 == (char *)DirectUI::ClassInfo<ConflictInterruptElement,DirectUI::Element,DirectUI::StandardCreator<ConflictInterruptElement>>::GetBaseClass )
LABEL_32:
            BaseClass = DirectUI::ClassInfo<ConflictInterruptElement,DirectUI::Element,DirectUI::StandardCreator<ConflictInterruptElement>>::GetBaseClass(v14);
          else
            BaseClass = v16(v14);
LABEL_20:
          v14 = (struct DirectUI::IClassInfo *)BaseClass;
          if ( !BaseClass )
            goto LABEL_21;
        }
      }
LABEL_22:
      DirectUI::Value::Release(v22);
    }
  }
}
