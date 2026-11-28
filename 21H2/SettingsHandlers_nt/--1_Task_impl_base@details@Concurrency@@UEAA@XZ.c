/*
 * XREFs of ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x180047C80
 * Callers:
 *     ??_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z @ 0x180048670 (--_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z.c)
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x18004AD80 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18004C9F0 (--1-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@w.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18004CC90 (--1-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Co.c)
 *     ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ @ 0x1800DC484 (--1-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x18013B164 (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18019AA2C (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@de.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18019ACEC (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details.c)
 *     _std::_Ref_count_obj_Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::_Ref_count_obj_Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache______Concurrency::details::_CancellationTokenState___&_Concurrency::scheduler_ptr_&__::_1_::dtor$4 @ 0x1802404EE (_std--_Ref_count_obj_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::~_Task_impl_base(Concurrency::details::_Task_impl_base *this)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  *(_QWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 15);
  if ( v2 != (volatile signed __int32 *)2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_Task_impl_base *)((char *)this + 320));
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 37);
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  _Mtx_destroy_in_situ((Concurrency::details::_Task_impl_base *)((char *)this + 208));
  _Cnd_destroy_in_situ((Concurrency::details::_Task_impl_base *)((char *)this + 136));
  _Mtx_destroy_in_situ((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v4 && !_InterlockedDecrement(v4 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( !_InterlockedDecrement(v4 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
}
