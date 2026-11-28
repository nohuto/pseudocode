/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800C3680
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x18000AE70 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000AEC0 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18000B74C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetPinSourceForPinnedItem @ 0x18004F4EC (GetPinSourceForPinnedItem.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1800C377C (--1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x1800C3884 (-StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C3A94 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800C3C28 (GetPidlsFromTaskbarLayout.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18027B2A4 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::ApplyInPlaceTaskbarLayout(_QWORD *a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v7)(_QWORD *, __int64 *); // rbx
  int v8; // eax
  int PinSourceForPinnedItem; // eax
  int v10; // eax
  struct PINENTRY *PidlOrAppID; // r14
  LPCITEMIDLIST *v12; // rbx
  LPCITEMIDLIST *v13; // r15
  LPCITEMIDLIST v14; // rdi
  struct PINENTRY *v15; // rax
  int v16; // eax
  _QWORD *v17; // rdi
  __int64 v18; // r14
  unsigned __int64 v19; // rbx
  void *v20; // r15
  int v21; // eax
  int v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v33[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v33);
  v33[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::StartActivity(v33, a2);
  pv = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &pv, &v26, &v27);
  v5 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B7,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
  }
  else if ( v26 )
  {
    v25 = 0LL;
    v7 = *(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    v8 = v7(a1, &v25);
    v5 = v8;
    if ( v8 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v25 + 24LL))(
                 v25,
                 1LL,
                 &pidl1) )
      {
        PinSourceForPinnedItem = GetPinSourceForPinnedItem(pidl1, &v23);
        if ( PinSourceForPinnedItem >= 0 )
        {
          if ( v23 )
          {
            v32 = 0LL;
            if ( v27 || v23 != 1 )
            {
              v10 = CPinList::Load((CPinList *)&v32, (struct CPinnedList *)(a1 - 2));
              if ( v10 >= 0 )
              {
                PidlOrAppID = CPinList::FindPidlOrAppID(
                                (CPinList *)&v32,
                                (const struct _ITEMIDLIST_ABSOLUTE *)pidl1,
                                0,
                                0LL);
                v12 = (LPCITEMIDLIST *)pv;
                v13 = (LPCITEMIDLIST *)((char *)pv + 8 * v29);
                while ( v12 != v13 )
                {
                  v14 = *v12;
                  if ( ILIsEqual(pidl1, *v12) )
                    goto LABEL_26;
                  v15 = CPinList::FindPidlOrAppID((CPinList *)&v32, (const struct _ITEMIDLIST_ABSOLUTE *)v14, 0, 0LL);
                  if ( PidlOrAppID )
                  {
                    if ( PidlOrAppID == v15 )
                      goto LABEL_26;
                  }
                  ++v12;
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x7CC,
                  (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)v10,
                  v22);
              }
              v16 = (*(__int64 (__fastcall **)(_QWORD *, LPCITEMIDLIST, _QWORD, __int64))(a1[1] + 128LL))(
                      a1 + 1,
                      pidl1,
                      0LL,
                      12LL);
              if ( v16 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x7EA,
                  (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)v16,
                  v22);
            }
LABEL_26:
            CPinList::~CPinList((HDSA *)&v32);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7C2,
            (unsigned int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)PinSourceForPinnedItem,
            v22);
        }
        CoTaskMemFree((LPVOID)pidl1);
      }
      v17 = pv;
      v18 = 0LL;
      v19 = (unsigned __int64)(8 * v29 + 7) >> 3;
      if ( pv > (char *)pv + 8 * v29 )
        v19 = 0LL;
      if ( v19 )
      {
        do
        {
          v20 = (void *)*v17;
          if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(*a1 + 72LL))(a1, *v17) == 1 )
          {
            v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, void *, __int64))(a1[1] + 128LL))(a1 + 1, 0LL, v20, 12LL);
            if ( v21 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7F5,
                (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v21,
                v22);
          }
          CoTaskMemFree(v20);
          ++v17;
          ++v18;
        }
        while ( v18 != v19 );
      }
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v33, 0LL);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7BC,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  }
  else
  {
    v5 = -2147019873;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v29 = 0LL;
  v31 = 0LL;
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v33);
  return v5;
}
