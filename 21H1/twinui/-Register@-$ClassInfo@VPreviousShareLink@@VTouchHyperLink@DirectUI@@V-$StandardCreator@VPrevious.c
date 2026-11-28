/*
 * XREFs of ?Register@?$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VPreviousShareLink@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x1037905A
 * Callers:
 *     ?Register@PreviousShareLink@@SGJXZ @ 0x103795A0 (-Register@PreviousShareLink@@SGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Create@?$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VPreviousShareLink@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x10377A16 (-Create@-$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VPreviousSh.c)
 */

int __stdcall DirectUI::ClassInfo<PreviousShareLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<PreviousShareLink>>::Register(
        int a1,
        int a2,
        int a3)
{
  int v3; // ebx
  void (__thiscall ***ClassInfoPtr)(_DWORD); // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  struct DirectUI::IClassInfo *v6; // eax
  struct DirectUI::IClassInfo *v7; // edi
  int v9; // [esp-10h] [ebp-28h]
  int v10; // [esp-Ch] [ebp-24h]
  int v11; // [esp-8h] [ebp-20h]
  _BYTE v12[4]; // [esp+Ch] [ebp-Ch] BYREF
  struct DirectUI::IClassInfo *v13; // [esp+10h] [ebp-8h] BYREF
  DirectUI::ClassInfoBase *v14; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  if ( DirectUI::TouchHyperLink::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__thiscall ***)(_DWORD))DirectUI::TouchHyperLink::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::TouchHyperLink::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v12, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::TouchHyperLink::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v13, 0, 0, v6, (HINSTANCE)&_ImageBase, L"PreviousShareLink", 0) )
    {
      v3 = 0;
      PreviousShareLink::s_pClassInfo = v13;
    }
    else
    {
      PreviousShareLink::s_pClassInfo = 0;
      v3 = DirectUI::ClassInfo<PreviousShareLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<PreviousShareLink>>::Create(
             v9,
             v10,
             v11,
             &v14);
      if ( v3 >= 0 )
      {
        v7 = v14;
        v3 = DirectUI::ClassInfoBase::Register(v14);
        if ( v3 < 0 )
          (*(void (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)v7 + 44))(v7);
        else
          PreviousShareLink::s_pClassInfo = v7;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v12);
  }
  return v3;
}
