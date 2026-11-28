/*
 * XREFs of ?Register@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698EB4F4
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YGJXZ @ 0x698B0A2E (-_InitializeDUIFrameClasses@@YGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Register@CElementWithSite@@SGJXZ @ 0x698B0EC0 (-Register@CElementWithSite@@SGJXZ.c)
 *     ?Create@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x698EB5A4 (-Create@-$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V-$StandardCreator@VCDUISizerElement@@.c)
 */

int __stdcall DirectUI::ClassInfo<CDUISizerElement,CElementWithSite,DirectUI::StandardCreator<CDUISizerElement>>::Register(
        int a1,
        int a2,
        int a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  DirectUI::ClassInfoBase *v5; // ebx
  int v7; // [esp-10h] [ebp-28h]
  int v8; // [esp-Ch] [ebp-24h]
  int v9; // [esp-8h] [ebp-20h]
  _BYTE v10[4]; // [esp+Ch] [ebp-Ch] BYREF
  struct DirectUI::IClassInfo *v11; // [esp+10h] [ebp-8h] BYREF
  DirectUI::ClassInfoBase *v12; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  if ( CElementWithSite::Class )
    (**(void (__thiscall ***)(struct DirectUI::IClassInfo *))CElementWithSite::Class)(CElementWithSite::Class);
  else
    v3 = CElementWithSite::Register();
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v10, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v11,
           (const struct DirectUI::PropertyInfo *const *)off_69808694,
           0xFu,
           CElementWithSite::Class,
           (HINSTANCE)&_ImageBase,
           L"Sizer",
           0) )
    {
      v3 = 0;
      CDUISizerElement::Class = v11;
    }
    else
    {
      CDUISizerElement::Class = 0;
      v3 = DirectUI::ClassInfo<CDUISizerElement,CElementWithSite,DirectUI::StandardCreator<CDUISizerElement>>::Create(
             v7,
             v8,
             v9,
             &v12);
      if ( v3 >= 0 )
      {
        v5 = v12;
        v3 = DirectUI::ClassInfoBase::Register(v12);
        if ( v3 < 0 )
          (*(void (__thiscall **)(DirectUI::ClassInfoBase *))(*(_DWORD *)v5 + 44))(v5);
        else
          CDUISizerElement::Class = v5;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v10);
  }
  return v3;
}
