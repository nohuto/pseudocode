/*
 * XREFs of ?Register@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E516F
 * Callers:
 *     ?Register@CElementWithSite@@SGJXZ @ 0x698B0EC0 (-Register@CElementWithSite@@SGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Register@?$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V?$StandardCreator@VCElementWithIUnknown@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E5047 (-Register@-$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V-$StandardCreator@VCElementWith.c)
 *     ?Create@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x698E5105 (-Create@-$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V-$StandardCreator@VCElementWithSi.c)
 */

int __thiscall DirectUI::ClassInfo<CElementWithSite,CElementWithIUnknown,DirectUI::StandardCreator<CElementWithSite>>::Register(
        void *this,
        int a2,
        int a3,
        int a4)
{
  int v4; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  struct DirectUI::IClassInfo *v7; // ebx
  int v8; // [esp-10h] [ebp-28h]
  int v9; // [esp-Ch] [ebp-24h]
  int v10; // [esp-Ch] [ebp-24h]
  int v11; // [esp-8h] [ebp-20h]
  int v12; // [esp-8h] [ebp-20h]
  int v13; // [esp-4h] [ebp-1Ch]
  _BYTE v14[4]; // [esp+Ch] [ebp-Ch] BYREF
  struct DirectUI::IClassInfo *v15; // [esp+10h] [ebp-8h] BYREF
  DirectUI::ClassInfoBase *v16; // [esp+14h] [ebp-4h] BYREF

  v4 = 0;
  if ( CElementWithIUnknown::Class )
    (**(void (__thiscall ***)(struct DirectUI::IClassInfo *))CElementWithIUnknown::Class)(CElementWithIUnknown::Class);
  else
    v4 = DirectUI::ClassInfo<CElementWithIUnknown,DirectUI::Element,DirectUI::StandardCreator<CElementWithIUnknown>>::Register(
           this,
           v9,
           v11,
           v13);
  if ( v4 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v14, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v15,
           0,
           0,
           CElementWithIUnknown::Class,
           (HINSTANCE)&_ImageBase,
           L"CElementWithSite",
           0) )
    {
      v4 = 0;
      CElementWithSite::Class = v15;
    }
    else
    {
      CElementWithSite::Class = 0;
      v4 = DirectUI::ClassInfo<CElementWithSite,CElementWithIUnknown,DirectUI::StandardCreator<CElementWithSite>>::Create(
             v8,
             v10,
             v12,
             &v16);
      if ( v4 >= 0 )
      {
        v7 = v16;
        v4 = DirectUI::ClassInfoBase::Register(v16);
        if ( v4 < 0 )
          (*(void (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)v7 + 44))(v7);
        else
          CElementWithSite::Class = v7;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v14);
  }
  return v4;
}
