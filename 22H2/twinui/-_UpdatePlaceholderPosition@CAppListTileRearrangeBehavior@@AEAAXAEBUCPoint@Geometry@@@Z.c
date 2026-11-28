/*
 * XREFs of ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180299188
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802987C0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008CD5C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z @ 0x18015704C (-TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::_UpdatePlaceholderPosition(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2)
{
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rdi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v7; // rax
  __int64 GadgetFromPoint; // rax
  struct DirectUI::Element *v9; // rax
  DirectUI::Element *ImmediateChild; // rax
  DirectUI::Element *v11; // rbx
  unsigned int Index; // eax
  void *v13; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+38h] [rbp-18h] BYREF

  *((_BYTE *)this + 152) = 1;
  Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 5));
  v4 = (DirectUI::Element *)*((_QWORD *)this + 5);
  v14 = 0LL;
  v5 = Parent;
  DisplayNode = DirectUI::Element::GetDisplayNode(v4);
  GetGadgetRect(DisplayNode, &v14, 8LL);
  LODWORD(v13) = v14 + (DWORD2(v14) - (int)v14) / 2;
  HIDWORD(v13) = DWORD1(v14) + (HIDWORD(v14) - DWORD1(v14)) / 2;
  v7 = DirectUI::Element::GetDisplayNode(v5);
  GadgetFromPoint = FindGadgetFromPoint(v7, v13, 6LL);
  if ( GadgetFromPoint )
  {
    v9 = (struct DirectUI::Element *)ElementFromGadget(GadgetFromPoint);
    if ( v9 != v5 )
    {
      ImmediateChild = DirectUI::Element::GetImmediateChild(v5, v9);
      v11 = ImmediateChild;
      if ( ImmediateChild )
      {
        if ( (DirectUI::Element::GetAnimation(ImmediateChild) & 0x1000) == 0 )
        {
          v13 = 0LL;
          Index = DirectUI::Element::GetIndex(v11);
          DirectUI::DuiPVLTrigger::TriggerMove(&v13, *((struct DirectUI::Element **)this + 18), v5, Index);
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v13);
        }
      }
    }
  }
  *((_BYTE *)this + 152) = 0;
}
