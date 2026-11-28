/*
 * XREFs of ?OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z @ 0x1802B5F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003F000 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005A2F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QEAAX_N.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BB50 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C3560 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ModalExperienceDialog::OnPinnedChanged(ModalExperienceDialog *this, int a2, __int64 a3)
{
  __int128 v3; // xmm0
  RTL_SRWLOCK *v6; // rdi
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // eax
  int v11; // eax
  void *v12; // rcx
  int v13; // eax
  RTL_SRWLOCK *v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  int v22; // eax
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  int v25; // eax
  void *v26; // [rsp+30h] [rbp-78h] BYREF
  __int64 v27; // [rsp+38h] [rbp-70h] BYREF
  __int64 v28; // [rsp+40h] [rbp-68h] BYREF
  __int64 v29; // [rsp+48h] [rbp-60h] BYREF
  RTL_SRWLOCK *v30; // [rsp+50h] [rbp-58h] BYREF
  __int128 v31; // [rsp+60h] [rbp-48h]
  __int64 v32; // [rsp+70h] [rbp-38h]
  __int128 v33; // [rsp+80h] [rbp-28h] BYREF
  __int128 v34; // [rsp+90h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v36; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v37; // [rsp+C8h] [rbp+20h] BYREF

  v32 = -2LL;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
      1u,
      a3);
    v37 = 0;
    v29 = 0LL;
    v6 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 12) + 4LL) - 96);
    v30 = v6;
    AcquireSRWLockExclusive(v6);
    v7 = *((_QWORD *)this + 8);
    if ( v7 )
    {
      v37 = *((_DWORD *)this + 44);
      Microsoft::WRL::ComPtr<IPopupWindow>::operator=(&v29, (__int64 *)(v7 + 8));
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
      v28 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 32LL))(v29, &v28);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB3F,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      if ( *((_QWORD *)this + 21) )
      {
        v11 = Microsoft::WRL::AgileRef::InternalResolve(
                (ModalExperienceDialog *)((char *)this + 168),
                &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                &v26);
        v12 = v26;
      }
      else
      {
        v12 = 0LL;
        v26 = 0LL;
        v11 = -2147024809;
      }
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB42,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
      if ( a2 )
      {
        if ( !v37 )
          goto LABEL_28;
        v13 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v12 + 40LL))(v12);
        if ( v13 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xB48,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v13);
        v14 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 12) + 4LL) - 96);
        v30 = v14;
        AcquireSRWLockExclusive(v14);
        *((_DWORD *)this + 44) = 0;
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v28 + 24LL))(v28, &v30);
        if ( v15 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xB51,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v15);
        *(_QWORD *)&v31 = 2LL;
        *((_QWORD *)&v31 + 1) = v30;
        v16 = v37;
        v3 = v31;
        if ( v37 )
          goto LABEL_32;
        v33 = v31;
        v17 = (*(__int64 (__fastcall **)(void *, __int128 *, unsigned __int64, unsigned int *))(*(_QWORD *)v26 + 24LL))(
                v26,
                &v33,
                ((unsigned __int64)this - 8) & -(__int64)(this != (ModalExperienceDialog *)112),
                &v37);
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xB59,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v17);
        v14 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 12) + 4LL) - 96);
        *(_QWORD *)&v31 = v14;
        AcquireSRWLockExclusive(v14);
        *((_DWORD *)this + 44) = v37;
      }
      if ( v14 )
        ReleaseSRWLockExclusive(v14);
      while ( 1 )
      {
LABEL_28:
        v27 = 0LL;
        v18 = v28;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 144LL))(v18, &v27);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB66,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
          return v20;
        }
        v36 = 0;
        v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 96LL))(v27, &v36);
        if ( v21 >= 0 )
          break;
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB69,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
LABEL_32:
        v34 = v3;
        v22 = (*(__int64 (__fastcall **)(void *, __int64, __int128 *))(*(_QWORD *)v26 + 32LL))(v26, v16, &v34);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xB60,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v22);
          break;
        }
      }
      v23 = v36;
      if ( a2 )
      {
        v36 &= ~0x100u;
        v24 = v23 & 0xFFFFFCFF | 0x200;
      }
      else
      {
        v36 &= ~0x200u;
        v24 = v23 & 0xFFFFFCFF | 0x100;
      }
      v36 = v24;
      v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 88LL))(v27, 1023LL);
      if ( v25 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB76,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
      result = 0LL;
    }
    else
    {
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB7B,
                           (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                           v8);
  }
  return result;
}
