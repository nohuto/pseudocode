/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UAGJXZ @ 0x698B6EA0
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BAF60 (-DUI_SendInitializationToUnknown@@YGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetReservedMasterId@CDUISizerElement@@QAEGXZ @ 0x698B6B93 (-GetReservedMasterId@CDUISizerElement@@QAEGXZ.c)
 *     ?_GetPolicyState@CDUISizerElement@@AAE?AW4POLICYSTATE@@XZ @ 0x698B6BC1 (-_GetPolicyState@CDUISizerElement@@AAE-AW4POLICYSTATE@@XZ.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AAEXXZ @ 0x698B6C41 (-_CheckPaneVisibility@CDUISizerElement@@AAEXXZ.c)
 *     ?GetReservedTargetId@CDUISizerElement@@QAEGXZ @ 0x698B6CE7 (-GetReservedTargetId@CDUISizerElement@@QAEGXZ.c)
 *     ?GetTargetId@CDUISizerElement@@QAEGXZ @ 0x698B6D15 (-GetTargetId@CDUISizerElement@@QAEGXZ.c)
 *     ?GetPrioritySizerId@CDUISizerElement@@QAEGXZ @ 0x698B6D43 (-GetPrioritySizerId@CDUISizerElement@@QAEGXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71 (-LoadFromStream@CDUISizerElement@@QAEJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1F0 (-_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ @ 0x698BC321 (-GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __stdcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  CDUISizerElement *v1; // esi
  int v2; // edi
  CDUISizerElement *v3; // ebx
  unsigned __int16 ReservedMasterId; // ax
  unsigned __int16 ReservedTargetId; // ax
  struct DirectUI::Element **v6; // ecx
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 TargetId; // ax
  struct DirectUI::Element *v9; // eax
  int LayoutPos; // eax
  DirectUI::Element *v11; // ecx
  ATOM ID; // ax
  unsigned __int16 PrioritySizerId; // ax
  struct DirectUI::Element *v14; // eax
  _DWORD *v15; // ebx
  struct DirectUI::IElementListener *v16; // esi
  int v18; // edi
  bool SlidesUpAndDown; // bl
  bool v20; // zf
  struct DirectUI::Element *v21; // [esp+Ch] [ebp-10h]
  DirectUI::Element **v22; // [esp+10h] [ebp-Ch]
  DirectUI::Element *Root; // [esp+14h] [ebp-8h]
  int v24; // [esp+18h] [ebp-4h]

  v1 = this;
  v2 = -2147467259;
  *((_DWORD *)this + 7) = -1;
  v3 = (CDUISizerElement *)((char *)this - 144);
  Root = DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 144));
  if ( Root && !*((_DWORD *)this + 15) )
  {
    *((_DWORD *)this + 15) = 1;
    v22 = (DirectUI::Element **)((char *)this + 76);
    ReservedMasterId = CDUISizerElement::GetReservedMasterId((CDUISizerElement *)((char *)this - 144));
    *((_DWORD *)this + 19) = DirectUI::Element::FindDescendent(Root, ReservedMasterId);
    *((_DWORD *)this + 14) = CDUISizerElement::_GetPolicyState((CDUISizerElement *)((char *)this - 144));
    CDUISizerElement::_CheckPaneVisibility((CDUISizerElement *)((char *)this - 144));
    ReservedTargetId = CDUISizerElement::GetReservedTargetId((CDUISizerElement *)((char *)this - 144));
    v6 = (struct DirectUI::Element **)((char *)this + 72);
    if ( ReservedTargetId )
    {
      Descendent = DirectUI::Element::FindDescendent(Root, ReservedTargetId);
      v6 = (struct DirectUI::Element **)((char *)this + 72);
    }
    else
    {
      Descendent = Root;
    }
    v24 = 0;
    *v6 = Descendent;
    if ( *((_DWORD *)this + 17) )
      goto LABEL_17;
    TargetId = CDUISizerElement::GetTargetId((CDUISizerElement *)((char *)this - 144));
    v9 = DirectUI::Element::FindDescendent(Root, TargetId);
    *((_DWORD *)this + 17) = v9;
    if ( v9 )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos((CDUISizerElement *)((char *)this - 144));
      v11 = (DirectUI::Element *)*((_DWORD *)this + 17);
      *((_DWORD *)this + 3) = LayoutPos;
      *((_DWORD *)this + 4) = DirectUI::Element::GetLayoutPos(v11);
      ID = DirectUI::Element::GetID((CDUISizerElement *)((char *)this - 144));
      if ( GetAtomNameW(ID, (LPWSTR)this + 42, 260) )
      {
        v24 = StringCchPrintfW((unsigned __int16 *)this + 302, 0x104u, L"%s_Size", (char *)this + 84);
        if ( v24 >= 0 )
        {
          v24 = StringCchPrintfW((unsigned __int16 *)this + 562, 0x104u, L"%s_Visible", (char *)this + 84);
          if ( v24 >= 0 )
          {
            v24 = StringCchPrintfW((unsigned __int16 *)this + 822, 0x104u, L"%s_Loaded", (char *)this + 84);
            if ( v24 >= 0 )
              v24 = StringCchPrintfW((unsigned __int16 *)this + 1082, 0x104u, L"%s_MaxxedOut", (char *)this + 84);
          }
        }
        v3 = (CDUISizerElement *)((char *)this - 144);
      }
    }
    CDUISizerElement::_GetLogicalContainerSize(v3, (int *)this + 8);
    *((_DWORD *)this + 9) = 0;
    if ( *((_DWORD *)this + 20) )
      goto LABEL_15;
    PrioritySizerId = CDUISizerElement::GetPrioritySizerId(v3);
    v14 = DirectUI::Element::FindDescendent(Root, PrioritySizerId);
    v21 = v14;
    if ( !v14
      || (v18 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v14 + 140))(v14),
          v1 = this,
          !(*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v18 + 40))(v18, CDUISizerElement::Class))
      || (*((_DWORD *)this + 20) = v21,
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(v3),
          v20 = CDUISizerElement::GetSlidesUpAndDown(*((CDUISizerElement **)this + 20)) == SlidesUpAndDown,
          v3 = (CDUISizerElement *)((char *)this - 144),
          v20) )
    {
LABEL_15:
      v2 = v24;
    }
    else
    {
      *((_DWORD *)this + 20) = 0;
      v2 = -2147467259;
    }
    if ( v2 >= 0 )
    {
LABEL_17:
      v2 = CDUISizerElement::LoadFromStream(v3);
      if ( v2 >= 0 )
      {
        v15 = (_DWORD *)((char *)v1 + 52);
        if ( !*((_DWORD *)v1 + 13) )
        {
          v16 = v1 != (CDUISizerElement *)144 ? (CDUISizerElement *)((char *)v1 + 4) : 0;
          DirectUI::Element::AddListener(*((DirectUI::Element **)this + 18), v16);
          if ( *v22 )
            DirectUI::Element::AddListener(*v22, v16);
          *v15 = 1;
        }
      }
    }
  }
  return v2;
}
