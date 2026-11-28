/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z @ 0x69908070
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CPinList@@QAE@XZ @ 0x698C4FD3 (--1CPinList@@QAE@XZ.c)
 *     ?Load@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x698C5027 (-Load@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69908B2B (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QAEXW4TaskbarLayoutType@@@Z @ 0x69909A62 (-StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QAEXW4TaskbarLayoutT.c)
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69909FDB (-Destroy@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     GetPinSourceForPinnedItem @ 0x69916C46 (GetPinSourceForPinnedItem.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x6996D096 (-reset@-$shared_object@V-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@TaskbarLogging@@KGPAV1@XZ @ 0x6998FE36 (-Instance@TaskbarLogging@@KGPAV1@XZ.c)
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A95A4F (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

int __thiscall CPinnedList::ApplyInPlaceTaskbarLayout(void *this, _DWORD *a2, unsigned int a3)
{
  void *PidlsFromTaskbarLayout; // eax
  int v4; // esi
  int (__thiscall *v5)(_DWORD, _DWORD *, void **); // esi
  void *v6; // eax
  void *PinSourceForPinnedItem; // eax
  void *v8; // eax
  struct PINENTRY *PidlOrAppID; // eax
  LPCITEMIDLIST *v10; // esi
  const ITEMIDLIST *v11; // edi
  struct PINENTRY *v12; // ecx
  void *v13; // eax
  LPVOID *v14; // edi
  unsigned int v15; // ebx
  int v16; // eax
  void *v17; // eax
  struct TaskbarLogging *v18; // eax
  unsigned int v20; // [esp+0h] [ebp-114h]
  const char *v21; // [esp+4h] [ebp-110h]
  int v22; // [esp+8h] [ebp-10Ch]
  int v23; // [esp+14h] [ebp-100h] BYREF
  struct PINENTRY *v24; // [esp+18h] [ebp-FCh]
  LPVOID pv; // [esp+1Ch] [ebp-F8h]
  LPCITEMIDLIST pidl1; // [esp+20h] [ebp-F4h] BYREF
  void **v27; // [esp+24h] [ebp-F0h] BYREF
  _BYTE v28[12]; // [esp+28h] [ebp-ECh] BYREF
  int v29; // [esp+34h] [ebp-E0h]
  int v30; // [esp+40h] [ebp-D4h]
  _BYTE v31[32]; // [esp+48h] [ebp-CCh] BYREF
  _BYTE v32[104]; // [esp+68h] [ebp-ACh] BYREF
  _BYTE v33[12]; // [esp+D0h] [ebp-44h] BYREF
  _BYTE v34[4]; // [esp+DCh] [ebp-38h] BYREF
  int v35; // [esp+E0h] [ebp-34h] BYREF
  int v36; // [esp+E4h] [ebp-30h] BYREF
  IStream *v37[2]; // [esp+E8h] [ebp-2Ch] BYREF
  LPVOID v38; // [esp+F0h] [ebp-24h] BYREF
  int v39; // [esp+F4h] [ebp-20h]
  int v40; // [esp+F8h] [ebp-1Ch]
  int v41; // [esp+FCh] [ebp-18h]
  void *v42[4]; // [esp+100h] [ebp-14h] BYREF
  int v43; // [esp+110h] [ebp-4h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v27,
    (int)"TaskbarLayoutInPlaceActivity",
    (int)this);
  v27 = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::StartActivity(&v27, a3);
  v43 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  PidlsFromTaskbarLayout = (void *)GetPidlsFromTaskbarLayout(a3, &v38, &v36, &v35);
  v4 = (int)PidlsFromTaskbarLayout;
  if ( (int)PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      PidlsFromTaskbarLayout,
      v20,
      v21,
      v22);
    goto LABEL_31;
  }
  if ( !v36 )
  {
    v4 = -2147019873;
    goto LABEL_31;
  }
  v42[0] = 0;
  LOBYTE(v43) = 2;
  v5 = *(int (__thiscall **)(_DWORD, _DWORD *, void **))(*a2 + 12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v42);
  v6 = (void *)v5(v5, a2, v42);
  v4 = (int)v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp", v6, v20, v21, v22);
    goto LABEL_30;
  }
  while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, _DWORD))(*(_DWORD *)v42[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v42[0] + 12),
             v42[0],
             1,
             &pidl1,
             0) )
  {
    PinSourceForPinnedItem = (void *)GetPinSourceForPinnedItem(pidl1, &v23);
    if ( (int)PinSourceForPinnedItem < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
        PinSourceForPinnedItem,
        v20,
        v21,
        v22);
      goto LABEL_22;
    }
    if ( v23 )
    {
      v37[0] = 0;
      v37[1] = 0;
      LOBYTE(v43) = 3;
      if ( v35 || v23 != 1 )
      {
        v8 = (void *)CPinList::Load(v37, (struct CPinnedList *)(a2 - 2));
        if ( (int)v8 >= 0 )
        {
          PidlOrAppID = CPinList::FindPidlOrAppID((CPinList *)v37, pidl1, 0, 0);
          v10 = (LPCITEMIDLIST *)v38;
          v24 = PidlOrAppID;
          pv = (char *)v38 + 4 * v39;
          if ( v38 == pv )
            goto LABEL_19;
          while ( 1 )
          {
            v11 = *v10;
            if ( ILIsEqual(pidl1, *v10) )
              break;
            v12 = CPinList::FindPidlOrAppID((CPinList *)v37, v11, 0, 0);
            if ( v24 )
            {
              if ( v24 == v12 )
                break;
            }
            if ( ++v10 == pv )
              goto LABEL_19;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp", v8, v20, v21, v22);
LABEL_19:
          v13 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, LPCITEMIDLIST, _DWORD, int))(a2[1] + 64))(
                          *(_DWORD *)(a2[1] + 64),
                          a2 + 1,
                          pidl1,
                          0,
                          12);
          if ( (int)v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
              v13,
              v20,
              v21,
              v22);
        }
      }
      LOBYTE(v43) = 2;
      CPinList::~CPinList((CPinList *)v37);
    }
LABEL_22:
    CoTaskMemFree((LPVOID)pidl1);
  }
  v14 = (LPVOID *)v38;
  v24 = 0;
  v15 = (char *)v38 + 4 * v39 >= v38 ? (unsigned int)(4 * v39 + 3) >> 2 : 0;
  if ( v15 )
  {
    do
    {
      v16 = *a2;
      pv = *v14;
      if ( (*(int (__thiscall **)(_DWORD, _DWORD *, LPVOID))(v16 + 36))(*(_DWORD *)(v16 + 36), a2, pv) == 1 )
      {
        v17 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, _DWORD, LPVOID, int))(a2[1] + 64))(
                        *(_DWORD *)(a2[1] + 64),
                        a2 + 1,
                        0,
                        pv,
                        12);
        if ( (int)v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
            v17,
            v20,
            v21,
            v22);
      }
      CoTaskMemFree(pv);
      ++v14;
      v24 = (struct PINENTRY *)((char *)v24 + 1);
    }
    while ( v24 != (struct PINENTRY *)v15 );
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v27, 0);
  v4 = 0;
LABEL_30:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v42);
LABEL_31:
  LOBYTE(v43) = 4;
  if ( v38 )
  {
    CoTaskMemFree(v38);
    v38 = 0;
  }
  v39 = 0;
  v41 = 0;
  v27 = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v27);
  wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v34);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v33);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v32);
  if ( v30 == 1 )
  {
    v30 = 2;
    v18 = TaskbarLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v18 + 1), v31);
  }
  v30 = 3;
  if ( v29 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v28);
  return v4;
}
