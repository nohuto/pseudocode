/*
 * XREFs of ?Register@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x103A6B97
 * Callers:
 *     ?Register@CSplashScreenElement@@SGJXZ @ 0x103A6C80 (-Register@CSplashScreenElement@@SGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Create@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x103A6820 (-Create@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplashScreenE.c)
 */

int __stdcall DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::Register(
        int a1,
        int a2,
        int a3)
{
  int v3; // ebx
  void (__thiscall ***ClassInfoPtr)(_DWORD); // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  struct DirectUI::IClassInfo *v6; // eax
  struct DirectUI::IClassInfo *v7; // edi
  int v9; // [esp-10h] [ebp-38h]
  int v10; // [esp-Ch] [ebp-34h]
  int v11; // [esp-8h] [ebp-30h]
  _BYTE v12[4]; // [esp+10h] [ebp-18h] BYREF
  struct DirectUI::IClassInfo *v13; // [esp+14h] [ebp-14h] BYREF
  DirectUI::ClassInfoBase *v14; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]

  v3 = 0;
  if ( DirectUI::Element::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__thiscall ***)(_DWORD))DirectUI::Element::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::Element::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v12, FactoryLock);
    v15 = 0;
    v6 = (struct DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v13, 0, 0, v6, (HINSTANCE)&_ImageBase, L"CSplashScreenElement", 0) )
    {
      v3 = 0;
      CSplashScreenElement::Class = v13;
    }
    else
    {
      CSplashScreenElement::Class = 0;
      v3 = DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::Create(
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
          CSplashScreenElement::Class = v7;
      }
    }
    v15 = -1;
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v12);
  }
  return v3;
}
