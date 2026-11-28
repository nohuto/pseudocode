/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1803D3AE8
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803D0F9C (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180087A70 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18008EE1C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?DisableWindowNow@AsyncWindowOperation@Internal@Windows@@QEAAJXZ @ 0x1803D22F4 (-DisableWindowNow@AsyncWindowOperation@Internal@Windows@@QEAAJXZ.c)
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1803D6330 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::ManageStage(
        __int64 a1,
        int a2,
        int a3,
        __int64 (__fastcall ****a4)(_QWORD, GUID *, __int64 *))
{
  int v4; // r14d
  int CallerOwnerWindow; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 **v9; // r15
  __int64 *v10; // rax
  __int64 v11; // rsi
  __int64 *v12; // r15
  __int64 v13; // rcx
  __int64 *v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 8) & 2;
  CallerOwnerWindow = a3;
  if ( a3 < 0 )
    goto LABEL_15;
  if ( a2 )
    goto LABEL_11;
  v8 = *a4;
  v9 = (__int64 **)(a1 + 24);
  v15 = (__int64 *)(a1 + 24);
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
  CallerOwnerWindow = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(v8, v10);
  if ( CallerOwnerWindow < 0 )
    goto LABEL_15;
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 )
  {
    v12 = *v9;
    if ( *(__int64 **)(v11 + 88) != v12 )
    {
      v15 = v12;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
      v15 = *(__int64 **)(v11 + 88);
      *(_QWORD *)(v11 + 88) = v12;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    }
  }
  if ( *(_QWORD *)a1 )
    goto LABEL_11;
  CallerOwnerWindow = Windows::Internal::AsyncWindowOperation::s_GetCallerOwnerWindow(
                        (*(_DWORD *)(a1 + 8) & 8) != 0,
                        (HWND *)a1);
  if ( CallerOwnerWindow < 0 )
  {
    if ( v4 )
      CallerOwnerWindow = 0;
LABEL_11:
    if ( CallerOwnerWindow < 0 || a2 )
      goto LABEL_15;
  }
  if ( !v4 )
    CallerOwnerWindow = Windows::Internal::AsyncWindowOperation::DisableWindowNow((Windows::Internal::AsyncWindowOperation *)a1);
LABEL_15:
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 && (CallerOwnerWindow < 0 || a2 == 1) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v13 + 8) + 32LL))(v13 + 8);
  return (unsigned int)CallerOwnerWindow;
}
