/*
 * XREFs of ?ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z @ 0x69C37D60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69908B2B (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69909FDB (-Destroy@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     GetPinSourceForPinnedItem @ 0x69916C46 (GetPinSourceForPinnedItem.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x6996D096 (-reset@-$shared_object@V-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@TaskbarLogging@@KGPAV1@XZ @ 0x6998FE36 (-Instance@TaskbarLogging@@KGPAV1@XZ.c)
 *     _lambda_08f645718a3006f5e27569fb4a93e5d9_::operator() @ 0x6999EB45 (_lambda_08f645718a3006f5e27569fb4a93e5d9_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A95A4F (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QAEXW4TaskbarLayoutType@@@Z @ 0x69C3AD60 (-StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QAEXW4TaskbarLayoutT.c)
 */

int __thiscall CPinnedList::ApplyReorderTaskbarLayout(void *this, void *a2, unsigned int a3, int a4)
{
  unsigned int v4; // edi
  void *PidlsFromTaskbarLayout; // eax
  int v6; // esi
  int (__thiscall *v7)(_DWORD, void *, void **); // esi
  void *v8; // eax
  int v9; // ecx
  int (__thiscall *v10)(_DWORD, void *, int, void **, _DWORD); // esi
  int v11; // eax
  bool v12; // bl
  void *v13; // edx
  void *PinSourceForPinnedItem; // eax
  int v15; // edi
  int *v16; // ebx
  int v17; // eax
  _DWORD *v18; // ebx
  void *v19; // eax
  void *v20; // eax
  struct TaskbarLogging *v21; // eax
  unsigned int v23; // [esp+0h] [ebp-118h]
  const char *v24; // [esp+4h] [ebp-114h]
  int v25; // [esp+8h] [ebp-110h]
  LPVOID *v26; // [esp+10h] [ebp-108h] BYREF
  char v27; // [esp+14h] [ebp-104h]
  LPVOID *p_pv; // [esp+18h] [ebp-100h]
  void *v29; // [esp+1Ch] [ebp-FCh] BYREF
  char v30; // [esp+20h] [ebp-F8h]
  unsigned int v31; // [esp+24h] [ebp-F4h]
  int v32; // [esp+28h] [ebp-F0h] BYREF
  void *v33; // [esp+2Ch] [ebp-ECh]
  void **v34; // [esp+30h] [ebp-E8h] BYREF
  _BYTE v35[12]; // [esp+34h] [ebp-E4h] BYREF
  int v36; // [esp+40h] [ebp-D8h]
  int v37; // [esp+4Ch] [ebp-CCh]
  GUID v38; // [esp+54h] [ebp-C4h] BYREF
  _BYTE v39[104]; // [esp+74h] [ebp-A4h] BYREF
  volatile signed __int32 *v40; // [esp+DCh] [ebp-3Ch] BYREF
  void *v41; // [esp+E8h] [ebp-30h] BYREF
  int v42; // [esp+ECh] [ebp-2Ch] BYREF
  LPVOID v43; // [esp+F0h] [ebp-28h] BYREF
  int v44; // [esp+F4h] [ebp-24h]
  int v45; // [esp+F8h] [ebp-20h]
  int v46; // [esp+FCh] [ebp-1Ch]
  void *v47; // [esp+100h] [ebp-18h] BYREF
  LPVOID pv; // [esp+104h] [ebp-14h] BYREF
  int v49; // [esp+114h] [ebp-4h]

  v33 = a2;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v34,
    (int)"TaskbarLayoutReorderActivity",
    (int)this);
  v4 = a3;
  v34 = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::StartActivity(&v34, a3);
  v49 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  PidlsFromTaskbarLayout = (void *)GetPidlsFromTaskbarLayout(a3, &v43, &v42, 0);
  v6 = (int)PidlsFromTaskbarLayout;
  if ( (int)PidlsFromTaskbarLayout >= 0 )
  {
    v27 = 1;
    v26 = &v43;
    if ( v42 )
    {
      v47 = 0;
      pv = 0;
      LOBYTE(v49) = 4;
      v7 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)a2 + 12);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v47);
      v8 = (void *)v7(v7, a2, &v47);
      v6 = (int)v8;
      if ( (int)v8 >= 0 )
      {
        while ( 1 )
        {
          v9 = *(_DWORD *)v47;
          v29 = 0;
          v30 = 1;
          v10 = *(int (__thiscall **)(_DWORD, void *, int, void **, _DWORD))(v9 + 12);
          p_pv = &pv;
          LOBYTE(v49) = 5;
          v11 = v10(v10, v47, 1, &v29, 0);
          LOBYTE(v49) = 4;
          v12 = v11 == 0;
          if ( v30 )
          {
            v13 = *p_pv;
            *p_pv = v29;
            if ( v13 )
              CoTaskMemFree(v13);
          }
          if ( !v12 )
            break;
          PinSourceForPinnedItem = (void *)GetPinSourceForPinnedItem((int)pv, &v32);
          if ( (int)PinSourceForPinnedItem >= 0 )
          {
            if ( !v32 || v32 == 1 && v4 )
              continue;
            PinSourceForPinnedItem = (void *)(*(int (__thiscall **)(_DWORD, char *, LPVOID, _DWORD, int))(*((_DWORD *)v33 + 1) + 64))(
                                               *(_DWORD *)(*((_DWORD *)v33 + 1) + 64),
                                               (char *)v33 + 4,
                                               pv,
                                               0,
                                               14);
            if ( (int)PinSourceForPinnedItem >= 0 )
              continue;
          }
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
            PinSourceForPinnedItem,
            v23,
            v24,
            v25);
          v4 = a3;
        }
        if ( a4 )
        {
          v15 = v44 - 1;
          if ( v44 - 1 >= 0 )
          {
            v16 = (int *)v33;
            do
            {
              v17 = *v16;
              v31 = *((_DWORD *)v43 + v15);
              if ( (*(int (__thiscall **)(_DWORD, int *, unsigned int))(v17 + 36))(*(_DWORD *)(v17 + 36), v16, v31) )
              {
                v18 = v16 + 1;
                v19 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, _DWORD, unsigned int, int))(*v18 + 64))(
                                *(_DWORD *)(*v18 + 64),
                                v18,
                                0,
                                v31,
                                14);
                if ( (int)v19 < 0
                  || (v19 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, unsigned int, int, int))(*v18 + 64))(
                                      *(_DWORD *)(*v18 + 64),
                                      v18,
                                      v31,
                                      1,
                                      14),
                      (int)v19 < 0) )
                {
                  wil::details::in1diag3::_Log_Hr(
                    (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
                    v19,
                    v23,
                    v24,
                    v25);
                }
                v16 = (int *)v33;
              }
              --v15;
            }
            while ( v15 >= 0 );
          }
        }
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v34, 0);
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp", v8, v23, v24, v25);
      }
      LOBYTE(v49) = 3;
      v20 = pv;
      pv = 0;
      if ( v20 )
        CoTaskMemFree(v20);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v47);
    }
    else
    {
      v6 = -2147019873;
    }
    v27 = 0;
    lambda_08f645718a3006f5e27569fb4a93e5d9_::operator()(&v26);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      PidlsFromTaskbarLayout,
      v23,
      v24,
      v25);
  }
  LOBYTE(v49) = 6;
  if ( v43 )
  {
    CoTaskMemFree(v43);
    v43 = 0;
  }
  v44 = 0;
  v46 = 0;
  v34 = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::`vftable';
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v34);
  wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v41);
  wil::details::shared_buffer::reset(&v40);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v39);
  if ( v37 == 1 )
  {
    v37 = 2;
    v21 = TaskbarLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v21 + 1), &v38);
  }
  v37 = 3;
  if ( v36 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v35);
  return v6;
}
