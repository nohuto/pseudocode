/*
 * XREFs of ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180156F40
 * Callers:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015248C (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180152574 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180153E40 (-GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180154210 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DE300 (--0-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@.c)
 *     atexit @ 0x1802279D8 (atexit.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _Init_thread_footer @ 0x18022ADE8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18022AE50 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=2
struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance(
        void)
{
  _QWORD *v1; // rax

  if ( dword_1803533CC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803533CC);
    if ( dword_1803533CC == -1 )
    {
      SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>((__int64)&qword_1803533D0);
      qword_1803533D0 = (__int64)&SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable'{for `IInspectable'};
      qword_1803533D8 = (__int64)&SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
      qword_1803533F8 = (__int64)&SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable';
      qword_1803534A0 = 0LL;
      qword_1803534A8 = 0LL;
      v1 = operator new(0x60uLL);
      *v1 = v1;
      v1[1] = v1;
      v1[2] = v1;
      *((_WORD *)v1 + 12) = 257;
      qword_1803534A0 = v1;
      qword_1803534B0 = 0LL;
      atexit(SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803533CC);
    }
  }
  return (struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *)&qword_1803533D0;
}
