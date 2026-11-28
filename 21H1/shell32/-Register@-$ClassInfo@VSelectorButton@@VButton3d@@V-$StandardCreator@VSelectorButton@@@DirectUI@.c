/*
 * XREFs of ?Register@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698F447B
 * Callers:
 *     ?Register@SelectorButton@@SGJXZ @ 0x698AF180 (-Register@SelectorButton@@SGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Register@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E6E3F (-Register@-$ClassInfo@VButton3d@@VButton@DirectUI@@V-$StandardCreator@VButton3d@@@3@@DirectUI@@C.c)
 *     ?Create@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x698F452D (-Create@-$ClassInfo@VSelectorButton@@VButton3d@@V-$StandardCreator@VSelectorButton@@@DirectUI@@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall DirectUI::ClassInfo<SelectorButton,Button3d,DirectUI::StandardCreator<SelectorButton>>::Register(
        void *this,
        int a2,
        int a3,
        int a4)
{
  int v4; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  struct DirectUI::IClassInfo *v6; // ebx
  int v8; // [esp-10h] [ebp-3Ch]
  int v9; // [esp-Ch] [ebp-38h]
  int v10; // [esp-Ch] [ebp-38h]
  int v11; // [esp-8h] [ebp-34h]
  int v12; // [esp-8h] [ebp-34h]
  int v13; // [esp-4h] [ebp-30h]
  DirectUI::ClassInfoBase *v14; // [esp+10h] [ebp-1Ch] BYREF
  struct DirectUI::IClassInfo *v15; // [esp+14h] [ebp-18h] BYREF
  _BYTE v16[16]; // [esp+18h] [ebp-14h] BYREF
  int v17; // [esp+28h] [ebp-4h]

  v4 = 0;
  if ( Button3d::Class )
    (**(void (__thiscall ***)(void *))Button3d::Class)(Button3d::Class);
  else
    v4 = DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::Register(
           this,
           v9,
           v11,
           v13);
  if ( v4 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v16, FactoryLock);
    v17 = 0;
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v15,
           0,
           0,
           (struct DirectUI::IClassInfo *)Button3d::Class,
           (HINSTANCE)&_ImageBase,
           L"SelectorButton",
           0) )
    {
      v4 = 0;
      SelectorButton::Class = v15;
    }
    else
    {
      SelectorButton::Class = 0;
      v4 = DirectUI::ClassInfo<SelectorButton,Button3d,DirectUI::StandardCreator<SelectorButton>>::Create(
             v8,
             v10,
             v12,
             &v14);
      if ( v4 >= 0 )
      {
        v6 = v14;
        v4 = DirectUI::ClassInfoBase::Register(v14);
        if ( v4 < 0 )
          (*(void (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)v6 + 44))(v6);
        else
          SelectorButton::Class = v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v16);
  }
  return v4;
}
