/*
 * XREFs of ?Register@?$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V?$StandardCreator@VCElementWithIUnknown@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E5047
 * Callers:
 *     ?Register@CElementWithSite@@SGJXZ @ 0x698B0EC0 (-Register@CElementWithSite@@SGJXZ.c)
 *     ?Register@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E516F (-Register@-$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V-$StandardCreator@VCElementWith.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create@?$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V?$StandardCreator@VCElementWithIUnknown@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x698E4FDD (-Create@-$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V-$StandardCreator@VCElementWithIU.c)
 */

int __thiscall DirectUI::ClassInfo<CElementWithIUnknown,DirectUI::Element,DirectUI::StandardCreator<CElementWithIUnknown>>::Register(
        void *this,
        int a2,
        int a3,
        int a4)
{
  int v4; // ebx
  int v5; // ecx
  void (__thiscall ***ClassInfoPtr)(_DWORD); // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  int v8; // ecx
  struct DirectUI::IClassInfo *v9; // eax
  struct DirectUI::IClassInfo *v11; // edi
  int v12; // [esp-10h] [ebp-28h]
  int v13; // [esp-Ch] [ebp-24h]
  int v14; // [esp-8h] [ebp-20h]
  _BYTE v15[4]; // [esp+Ch] [ebp-Ch] BYREF
  struct DirectUI::IClassInfo *v16; // [esp+10h] [ebp-8h] BYREF
  DirectUI::ClassInfoBase *v17; // [esp+14h] [ebp-4h] BYREF

  v4 = 0;
  if ( DirectUI::Element::GetClassInfoPtr(this) )
  {
    ClassInfoPtr = (void (__thiscall ***)(_DWORD))DirectUI::Element::GetClassInfoPtr(v5);
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v4 = DirectUI::Element::Register();
  }
  if ( v4 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v15, FactoryLock);
    v9 = (struct DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr(v8);
    if ( DirectUI::ClassInfoBase::ClassExist(&v16, 0, 0, v9, (HINSTANCE)&_ImageBase, L"CElementWithIUnknown", 0) )
    {
      v4 = 0;
      CElementWithIUnknown::Class = v16;
    }
    else
    {
      CElementWithIUnknown::Class = 0;
      v4 = DirectUI::ClassInfo<CElementWithIUnknown,DirectUI::Element,DirectUI::StandardCreator<CElementWithIUnknown>>::Create(
             v12,
             v13,
             v14,
             &v17);
      if ( v4 >= 0 )
      {
        v11 = v17;
        v4 = DirectUI::ClassInfoBase::Register(v17);
        if ( v4 < 0 )
          (*(void (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)v11 + 44))(v11);
        else
          CElementWithIUnknown::Class = v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v15);
  }
  return v4;
}
