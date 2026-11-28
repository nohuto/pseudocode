/*
 * XREFs of ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1800AA59C
 * Callers:
 *     ??_ECAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1800AA750 (--_ECAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800AAD28 (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x18016EA70 (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CUserTileAppList::CUserTileAppList_::_1_::dtor$1 @ 0x18023DF48 (_SystemSettings--DataModel--CUserTileAppList--CUserTileAppList_--_1_--dtor$1.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  signed int LastError; // eax
  unsigned __int64 v7; // rcx

  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CAppListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>'};
  *((_QWORD *)this + 21) = &SystemSettings::StorageSenseHandlers::CAppListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *((_QWORD *)this + 35) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v2 = (void *)*((_QWORD *)this + 36);
  if ( v2 )
  {
    if ( !CloseHandle(v2) )
    {
      LastError = GetLastError();
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
      JUMPOUT(0x1800AA69CLL);
    }
    *((_QWORD *)this + 36) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
  v3 = *((_QWORD *)this + 28);
  if ( v3 )
  {
    *((_QWORD *)this + 28) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 27);
  if ( v4 )
  {
    *((_QWORD *)this + 27) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 25);
  if ( v5 )
  {
    *((_QWORD *)this + 25) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
