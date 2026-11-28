/*
 * XREFs of ?HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@23@@Z @ 0x1800AF670
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004461C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z @ 0x1800AE800 (--0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconList *this,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo *a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListItem *v4; // rbx
  SystemSettings::NotificationsDataModel::CTrayIconListItem *v5; // rax

  v4 = 0LL;
  v5 = (SystemSettings::NotificationsDataModel::CTrayIconListItem *)operator new(
                                                                      0x140uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = SystemSettings::NotificationsDataModel::CTrayIconListItem::CTrayIconListItem(v5, a2);
  if ( v4
    && (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this - 6),
              0,
              (__int64)v4,
              1) >= 0
    && *((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::NotificationsDataModel::CTrayIconList *)((char *)this - 256),
      L"IsEmpty");
  }
  if ( v4 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayIconListItem *))(*(_QWORD *)v4 + 16LL))(v4);
}
