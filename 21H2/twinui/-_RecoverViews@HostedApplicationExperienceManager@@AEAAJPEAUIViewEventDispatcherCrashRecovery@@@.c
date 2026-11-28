/*
 * XREFs of ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x180087B30
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180087930 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060EE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180069310 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b76677e4a66a6422b3209ca3249267e9_____lambda_b76677e4a66a6422b3209ca3249267e9___ @ 0x180087CD4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b76677e4a66a6.c)
 *     ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienceManager@@PEAVWeakRef@01@@Z @ 0x180087D68 (--$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienc.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180087E20 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800E173C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _lambda_31e6d45ca518b549de6c73f41dfa48d8_::operator() @ 0x180150CE0 (_lambda_31e6d45ca518b549de6c73f41dfa48d8_--operator().c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall HostedApplicationExperienceManager::_RecoverViews(
        RTL_SRWLOCK *this,
        struct IViewEventDispatcherCrashRecovery *a2)
{
  int v4; // eax
  int v5; // edi
  unsigned int i; // esi
  __int64 *Ptr; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 j; // rax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  _QWORD v29[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  unsigned int v31; // [rsp+90h] [rbp+38h] BYREF
  __int64 *v32; // [rsp+98h] [rbp+40h] BYREF
  __int64 v33; // [rsp+A0h] [rbp+48h] BYREF
  __int64 *v34; // [rsp+A8h] [rbp+50h] BYREF

  v29[2] = -2LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v33);
  v4 = (*(__int64 (__fastcall **)(struct IViewEventDispatcherCrashRecovery *, PVOID, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         this[25].Ptr,
         &v33);
  v5 = v4;
  if ( v4 < 0 )
  {
    v17 = 1278LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_16;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 24LL))(v33, &v31);
  v5 = v4;
  if ( v4 < 0 )
  {
    v17 = 1283LL;
    goto LABEL_19;
  }
  for ( i = 0; i < v31; ++i )
  {
    v32 = 0LL;
    v18 = v33;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 **))(*(_QWORD *)v18 + 32LL))(
            v18,
            i,
            &GUID_f4a53d68_890b_4931_bdbf_71158377eece,
            &v32);
    v5 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x507,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
      goto LABEL_16;
    }
    v29[0] = &v32;
    v29[1] = this;
    lambda_31e6d45ca518b549de6c73f41dfa48d8_::operator()(v29);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
  }
  AcquireSRWLockShared(this + 31);
  v29[0] = this + 31;
  Ptr = (__int64 *)this[32].Ptr;
  v8 = *Ptr;
  while ( (__int64 *)v8 != Ptr )
  {
    v32 = 0LL;
    if ( *(_QWORD *)(v8 + 40) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      v20 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 **))(v8 + 40))(
              *(_QWORD *)(v8 + 40),
              &GUID_b00db291_7520_4f62_9b19_980b607c4ea0,
              &v32);
      v21 = retaddr;
      if ( v20 < 0 )
      {
        v22 = 1343LL;
LABEL_29:
        wil::details::in1diag3::_Log_Hr(
          v21,
          (void *)v22,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_30;
      }
      v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v32 + 24))(v32, *(unsigned int *)(v8 + 32));
      v21 = retaddr;
      if ( v20 < 0 )
      {
        v22 = 1345LL;
        goto LABEL_29;
      }
    }
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    if ( !*(_BYTE *)(v8 + 25) )
    {
      v25 = *(_QWORD *)(v8 + 16);
      if ( *(_BYTE *)(v25 + 25) )
      {
        for ( j = *(_QWORD *)(v8 + 8); !*(_BYTE *)(j + 25) && v8 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
          v8 = j;
      }
      else
      {
        j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(
              v25,
              v23,
              v24);
      }
      v8 = j;
    }
  }
  if ( this != (RTL_SRWLOCK *)-248LL )
    ReleaseSRWLockShared(this + 31);
  v34 = 0LL;
  v32 = (__int64 *)&v34;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v32);
  v10 = Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>(this, v9);
  v5 = v10;
  if ( v10 < 0 )
  {
    v27 = (unsigned int)v10;
    v28 = 1356LL;
  }
  else
  {
    v32 = v34;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
    v11 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b76677e4a66a6422b3209ca3249267e9_____lambda_b76677e4a66a6422b3209ca3249267e9___(
                       v29,
                       &v32);
    v13 = *v11;
    *v11 = 0LL;
    v14 = v29[0];
    if ( v29[0] )
    {
      v29[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
        v14,
        v12);
    }
    CurrentThreadId = GetCurrentThreadId();
    v5 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_15;
    }
    v27 = (unsigned int)v5;
    v28 = 1367LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v27);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
LABEL_16:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v33);
  return (unsigned int)v5;
}
