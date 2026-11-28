/*
 * XREFs of ?Register@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x103793A8
 * Callers:
 *     ?Register@SharableItemTile@@SGJXZ @ 0x103795E0 (-Register@SharableItemTile@@SGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Create@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x10377BBE (-Create@-$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V-$EmptyCreator@VSharableItemTile@@.c)
 *     ?Register@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x10378C27 (-Register@-$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAnimatedT.c)
 */

int __stdcall DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile>>::Register(
        int a1,
        int a2,
        int a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  struct DirectUI::IClassInfo *v5; // ebx
  int v7; // [esp-10h] [ebp-28h]
  int v8; // [esp-Ch] [ebp-24h]
  int v9; // [esp-Ch] [ebp-24h]
  int v10; // [esp-8h] [ebp-20h]
  int v11; // [esp-8h] [ebp-20h]
  int v12; // [esp-4h] [ebp-1Ch]
  _BYTE v13[4]; // [esp+Ch] [ebp-Ch] BYREF
  struct DirectUI::IClassInfo *v14; // [esp+10h] [ebp-8h] BYREF
  DirectUI::ClassInfoBase *v15; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  if ( AnimatedTouchButton::s_pClassInfo )
    (**(void (__thiscall ***)(struct DirectUI::IClassInfo *))AnimatedTouchButton::s_pClassInfo)(AnimatedTouchButton::s_pClassInfo);
  else
    v3 = DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::Register(
           v8,
           v10,
           v12);
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v14,
           0,
           0,
           AnimatedTouchButton::s_pClassInfo,
           (HINSTANCE)&_ImageBase,
           L"SharableItemTile",
           0) )
    {
      v3 = 0;
      SharableItemTile::s_pClassInfo = v14;
    }
    else
    {
      SharableItemTile::s_pClassInfo = 0;
      v3 = DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile>>::Create(
             v7,
             v9,
             v11,
             &v15);
      if ( v3 >= 0 )
      {
        v5 = v15;
        v3 = DirectUI::ClassInfoBase::Register(v15);
        if ( v3 < 0 )
          (*(void (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)v5 + 44))(v5);
        else
          SharableItemTile::s_pClassInfo = v5;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  }
  return v3;
}
