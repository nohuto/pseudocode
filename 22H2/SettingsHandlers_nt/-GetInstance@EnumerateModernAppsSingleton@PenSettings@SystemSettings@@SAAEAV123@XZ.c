/*
 * XREFs of ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180156160
 * Callers:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801516AC (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180151794 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180153060 (-GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180153430 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DD520 (--0-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@.c)
 *     atexit @ 0x180226438 (atexit.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _Init_thread_footer @ 0x180229848 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802298B0 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=2
struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance(
        void)
{
  _QWORD *v1; // rax

  if ( dword_1803513BC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803513BC);
    if ( dword_1803513BC == -1 )
    {
      SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>((__int64)&qword_1803513C0);
      qword_1803513C0 = (__int64)&SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable'{for `IInspectable'};
      qword_1803513C8 = (__int64)&SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
      qword_1803513E8 = (__int64)&SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable';
      qword_180351490 = 0LL;
      qword_180351498 = 0LL;
      v1 = operator new(0x60uLL);
      *v1 = v1;
      v1[1] = v1;
      v1[2] = v1;
      *((_WORD *)v1 + 12) = 257;
      qword_180351490 = v1;
      qword_1803514A0 = 0LL;
      atexit(SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803513BC);
    }
  }
  return (struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *)&qword_1803513C0;
}
