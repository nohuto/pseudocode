/*
 * XREFs of ??1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B41CC
 * Callers:
 *     ??_GSystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B4270 (--_GSystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B42AC (--1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconList::SystemIconList_::_1_::dtor$1 @ 0x18023617A (_SystemSettings--NotificationsDataModel--SystemIconList--SystemIconList_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::~SystemIconListHelper(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  __int64 v4; // rdx

  v2 = (_QWORD *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 22); ++i )
    {
      v2 = (_QWORD *)*((_QWORD *)this + 21);
      v4 = v2[i];
      if ( v4 )
      {
        v2[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        v2 = (_QWORD *)*((_QWORD *)this + 21);
      }
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
