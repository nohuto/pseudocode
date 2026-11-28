/*
 * XREFs of ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18000FBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x18000AC1C (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008CD5C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18013CD58 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x18016AB3C (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x180291118 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 */

void __fastcall CAppListTileElement::OnPropertyChanged(
        CAppListTileElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  DirectUI::Value *v5; // r12
  bool Bool; // di
  __int64 *v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v15; // r8
  const struct DirectUI::PropertyInfo *v16; // rax
  bool v17; // al
  unsigned __int16 *v18; // [rsp+30h] [rbp-20h] BYREF
  const unsigned __int16 *v19[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF

  v5 = a5;
  if ( a2 == (const struct DirectUI::PropertyInfo *)&off_180447C58 && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    Bool = DirectUI::Value::GetBool(a5);
    *(_BYTE *)(*((_QWORD *)this + 50) + 328LL) = Bool;
    v11 = (__int64 *)*((_QWORD *)this + 51);
    v12 = *v11;
    LOBYTE(v12) = Bool;
    (*(void (__fastcall **)(__int64 *, __int64))(*v11 + 48))(v11, v12);
    CRearrangeBehavior::SetEnabled(*((CRearrangeBehavior **)this + 52), Bool);
    v13 = StrToID(L"PinnedIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v13);
    DirectUI::Element::SetLayoutPos(Descendent, Bool ? 2 : -3);
    if ( Bool )
    {
      memset(v19, 0, sizeof(v19));
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x11FAu,
             v15,
             (const unsigned __int16 **)&v18,
             (unsigned __int16 *)&v20)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  v19,
                  v18,
                  (unsigned __int16)v20) >= 0 )
      {
        DirectUI::Element::SetAccItemStatus(this, v19[0]);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
    }
    else
    {
      v16 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccItemStatusProp();
      DirectUI::Element::RemoveLocalValue(this, v16);
    }
  }
  else if ( a2 == DirectUI::TouchButton::PressedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    if ( (unsigned int)CAppListTileElement::GetTileStyle(this) != 4
      && (unsigned int)CAppListTileElement::GetTileStyle(this) != 5
      && (unsigned int)CAppListTileElement::GetTileStyle(this) != 7 )
    {
      v18 = 0LL;
      v17 = DirectUI::Value::GetBool(v5);
      v20 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerTap((DirectUI::DuiPVLTrigger *)&v18, this, 5 - v17, 0LL, 0LL);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v18);
    }
  }
  else if ( a2 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    *((_BYTE *)this + 457) = 0;
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, v5);
}
