/*
 * XREFs of ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x180308700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803097CC (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::ActivateHostedApplication(
        __int64 a1,
        int a2,
        __int128 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int128 v6; // xmm0
  __int64 v7; // rbp
  __int64 v10; // rdx
  void *v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // esi
  __int64 v17; // rdx
  void *v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-18h]
  __int64 v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *a3;
  v7 = a1 + 280;
  *(_DWORD *)(a1 + 172) = a2;
  *(_OWORD *)(a1 + 128) = v6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 280);
  v12 = -1LL;
  *(_QWORD *)(v7 + 8) = -1LL;
  v13 = -1LL;
  *(_QWORD *)(v7 + 16) = -1LL;
  do
    ++v13;
  while ( a4[v13] );
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, a4, v13, v21, (void **)v7);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 256);
  *(_QWORD *)(a1 + 264) = -1LL;
  *(_QWORD *)(a1 + 272) = -1LL;
  do
    ++v12;
  while ( a5[v12] );
  v19 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, a5, v12, v22, (void **)(a1 + 256));
  if ( v19 < 0 )
  {
    v20 = 114LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 240));
  v19 = (**a6)(a6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1 + 240);
  if ( v19 < 0 )
  {
    v20 = 117LL;
    goto LABEL_9;
  }
  v19 = ComponentUIHostedActivationManager::EnsureApplicationActivated((ComponentUIHostedActivationManager *)(a1 - 32));
  if ( v19 < 0 )
  {
    v20 = 118LL;
    goto LABEL_9;
  }
  v19 = IUnknown_SetSite(*(IUnknown **)(a1 + 336), 0LL);
  if ( v19 < 0 )
  {
    v20 = 124LL;
    goto LABEL_9;
  }
  return 0LL;
}
