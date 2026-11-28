/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180033370
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18003362C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?GetPrioritySizerId@CDUISizerElement@@QEAAGXZ @ 0x180033A8C (-GetPrioritySizerId@CDUISizerElement@@QEAAGXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800341A0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x180034320 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?GetTargetId@CDUISizerElement@@QEAAGXZ @ 0x180034B7C (-GetTargetId@CDUISizerElement@@QEAAGXZ.c)
 *     ?GetReservedTargetId@CDUISizerElement@@QEAAGXZ @ 0x180034BDC (-GetReservedTargetId@CDUISizerElement@@QEAAGXZ.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x180034C3C (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ @ 0x180034D28 (-_GetPolicyState@CDUISizerElement@@AEAA-AW4POLICYSTATE@@XZ.c)
 *     ?GetReservedMasterId@CDUISizerElement@@QEAAGXZ @ 0x180034DC8 (-GetReservedMasterId@CDUISizerElement@@QEAAGXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  CDUISizerElement *v1; // rbp
  int v3; // esi
  DirectUI::Element *Root; // rbx
  unsigned __int16 ReservedMasterId; // ax
  unsigned __int16 ReservedTargetId; // ax
  struct DirectUI::Element *v7; // rax
  unsigned __int16 TargetId; // ax
  struct DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  DirectUI::Element *v11; // rcx
  ATOM ID; // ax
  unsigned __int16 PrioritySizerId; // ax
  struct DirectUI::Element *v14; // rax
  struct DirectUI::Element *v15; // rbx
  __int64 v16; // rbp
  DirectUI::Element *v17; // rcx
  __int64 v19; // rax
  bool SlidesUpAndDown; // bl

  *((_DWORD *)this + 10) = -1;
  v1 = (CDUISizerElement *)((char *)this - 224);
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 224));
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    ReservedMasterId = CDUISizerElement::GetReservedMasterId(v1);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, ReservedMasterId);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility(v1);
    ReservedTargetId = CDUISizerElement::GetReservedTargetId(v1);
    v7 = ReservedTargetId ? DirectUI::Element::FindDescendent(Root, ReservedTargetId) : Root;
    *((_QWORD *)this + 11) = v7;
    v3 = 0;
    if ( *((_QWORD *)this + 10) )
      goto LABEL_15;
    TargetId = CDUISizerElement::GetTargetId(v1);
    Descendent = DirectUI::Element::FindDescendent(Root, TargetId);
    *((_QWORD *)this + 10) = Descendent;
    if ( Descendent )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v1);
      v11 = (DirectUI::Element *)*((_QWORD *)this + 10);
      *((_DWORD *)this + 6) = LayoutPos;
      *((_DWORD *)this + 7) = DirectUI::Element::GetLayoutPos(v11);
      ID = DirectUI::Element::GetID(v1);
      if ( GetAtomNameW(ID, (LPWSTR)this + 56, 260) )
      {
        v3 = StringCchPrintfW((unsigned __int16 *)this + 316, 0x104uLL, L"%s_Size", (char *)this + 112);
        if ( v3 >= 0 )
        {
          v3 = StringCchPrintfW((unsigned __int16 *)this + 576, 0x104uLL, L"%s_Visible", (char *)this + 112);
          if ( v3 >= 0 )
          {
            v3 = StringCchPrintfW((unsigned __int16 *)this + 836, 0x104uLL, L"%s_Loaded", (char *)this + 112);
            if ( v3 >= 0 )
              v3 = StringCchPrintfW((unsigned __int16 *)this + 1096, 0x104uLL, L"%s_MaxxedOut", (char *)this + 112);
          }
        }
      }
    }
    CDUISizerElement::_GetLogicalContainerSize(v1, (int *)this + 11);
    *((_DWORD *)this + 12) = 0;
    if ( !*((_QWORD *)this + 13) )
    {
      PrioritySizerId = CDUISizerElement::GetPrioritySizerId(v1);
      v14 = DirectUI::Element::FindDescendent(Root, PrioritySizerId);
      v15 = v14;
      if ( v14 )
      {
        v19 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v14 + 280LL))(v14);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v19 + 80LL))(
               v19,
               CDUISizerElement::Class) )
        {
          *((_QWORD *)this + 13) = v15;
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(v1);
          if ( CDUISizerElement::GetSlidesUpAndDown(*((CDUISizerElement **)this + 13)) != SlidesUpAndDown )
          {
            *((_QWORD *)this + 13) = 0LL;
            v3 = -2147467259;
          }
        }
      }
    }
    if ( v3 >= 0 )
    {
LABEL_15:
      v3 = CDUISizerElement::LoadFromStream(v1);
      if ( v3 >= 0 && !*((_DWORD *)this + 16) )
      {
        v16 = -(__int64)v1;
        DirectUI::Element::AddListener(
          *((DirectUI::Element **)this + 11),
          (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v16 != 0)));
        v17 = (DirectUI::Element *)*((_QWORD *)this + 12);
        if ( v17 )
          DirectUI::Element::AddListener(
            v17,
            (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v16 != 0)));
        *((_DWORD *)this + 16) = 1;
      }
    }
  }
  return (unsigned int)v3;
}
