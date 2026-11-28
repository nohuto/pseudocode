/*
 * XREFs of ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x180493180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetPinSourceForPinnedItem @ 0x18004F4EC (GetPinSourceForPinnedItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C3A94 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800C3C28 (GetPidlsFromTaskbarLayout.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18027B2A4 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x180492FCC (--1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x1804996B0 (-StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPinnedList::ApplyReorderTaskbarLayout(_QWORD *a1, unsigned int a2, int a3)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD *, __int64 **); // rbx
  int v9; // eax
  __int64 v10; // rax
  bool v11; // bl
  void *v12; // rcx
  int PinSourceForPinnedItem; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rsi
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  void *v20; // rcx
  unsigned int v21; // edi
  __int64 v22; // rcx
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-C8h]
  void *v26; // [rsp+40h] [rbp-C0h] BYREF
  char v27; // [rsp+48h] [rbp-B8h]
  LPVOID *v28; // [rsp+50h] [rbp-B0h]
  char v29; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v33; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  _QWORD v37[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"TaskbarLayoutReorderActivity");
  v37[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::StartActivity(v37, a2);
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &v33, &v32, 0LL);
  v7 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x846,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    goto LABEL_35;
  }
  v28 = &v33;
  v29 = 1;
  if ( v32 )
  {
    v31 = 0LL;
    pv = 0LL;
    v8 = *(__int64 (__fastcall **)(_QWORD *, __int64 **))(*a1 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
    v9 = v8(a1, &v31);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x854,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v9);
LABEL_29:
      v20 = pv;
      pv = 0LL;
      if ( v20 )
        CoTaskMemFree(v20);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
      goto LABEL_32;
    }
    while ( 1 )
    {
      v10 = *v31;
      p_pv = &pv;
      v26 = 0LL;
      v27 = 1;
      v11 = (*(unsigned int (__fastcall **)(__int64 *, __int64, void **))(v10 + 24))(v31, 1LL, &v26) == 0;
      if ( v27 )
      {
        v12 = *p_pv;
        *p_pv = v26;
        if ( v12 )
          CoTaskMemFree(v12);
      }
      if ( !v11 )
      {
        if ( !a3 || (v15 = (int)v34 - 1, (int)v34 - 1 < 0) )
        {
LABEL_28:
          wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v37,
            0);
          v7 = 0;
          goto LABEL_29;
        }
        while ( 2 )
        {
          v16 = *((_QWORD *)v33 + v15);
          if ( (*(unsigned int (__fastcall **)(_QWORD *, __int64))(*a1 + 72LL))(a1, v16) )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(a1[1] + 128LL))(
                    a1 + 1,
                    0LL,
                    v16,
                    14LL);
            v18 = retaddr;
            if ( v17 < 0 )
            {
              v19 = 2155LL;
              goto LABEL_26;
            }
            v17 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(a1[1] + 128LL))(a1 + 1, v16, 1LL);
            v18 = retaddr;
            if ( v17 < 0 )
            {
              v19 = 2157LL;
LABEL_26:
              wil::details::in1diag3::_Log_Hr(
                v18,
                v19,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v17);
            }
          }
          if ( --v15 < 0 )
            goto LABEL_28;
          continue;
        }
      }
      PinSourceForPinnedItem = GetPinSourceForPinnedItem((const ITEMIDLIST *)pv, &v24);
      if ( PinSourceForPinnedItem < 0 )
        break;
      if ( v24 && (v24 != 1 || !a2) )
      {
        PinSourceForPinnedItem = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, _QWORD, __int64))(a1[1] + 128LL))(
                                   a1 + 1,
                                   pv,
                                   0LL,
                                   14LL);
        if ( PinSourceForPinnedItem < 0 )
        {
          v14 = 2143LL;
LABEL_18:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v14,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)PinSourceForPinnedItem);
        }
      }
    }
    v14 = 2138LL;
    goto LABEL_18;
  }
  v7 = -2147019873;
LABEL_32:
  v21 = 0;
  if ( v34 )
  {
    v22 = 0LL;
    do
    {
      CoTaskMemFree(*((LPVOID *)v33 + v22));
      v22 = ++v21;
    }
    while ( v21 < v34 );
  }
LABEL_35:
  if ( v33 )
  {
    CoTaskMemFree(v33);
    v33 = 0LL;
  }
  v34 = 0LL;
  v36 = 0LL;
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity *)v37);
  return v7;
}
