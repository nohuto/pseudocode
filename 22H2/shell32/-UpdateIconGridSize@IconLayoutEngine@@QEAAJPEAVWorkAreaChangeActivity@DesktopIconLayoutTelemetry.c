/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180036EB8
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x180035B88 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     _lambda_2d90c9f1868d00bfcd7547ca967ab88b_::operator() @ 0x180132554 (_lambda_2d90c9f1868d00bfcd7547ca967ab88b_--operator().c)
 *     _lambda_b0b6d2c4e191244fb1468e2cb21b1709_::operator() @ 0x180132FB4 (_lambda_b0b6d2c4e191244fb1468e2cb21b1709_--operator().c)
 *     _lambda_ca18fd5249823b19e4e46e1061807ea9_::operator() @ 0x1801330BC (_lambda_ca18fd5249823b19e4e46e1061807ea9_--operator().c)
 * Callees:
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036C10 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x180036E7C (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180037068 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180037124 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1800378C0 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180046FFC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x1800D2C30 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1805A4850 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(IconLayoutEngine *a1, __int64 a2, char a3, int a4)
{
  int v7; // edi
  void *v8; // rcx
  int updated; // eax
  __int64 v10; // r8
  void *v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rax
  int SetIconFlags; // eax
  __int64 v18; // r9
  int v19; // [rsp+20h] [rbp-E0h]
  struct GridWorkspace *v20; // [rsp+58h] [rbp-A8h] BYREF
  char v21; // [rsp+60h] [rbp-A0h]
  _QWORD v22[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *lpMem; // [rsp+1B8h] [rbp+B8h]
  _BYTE v25[320]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
    a2,
    (struct wil::details::IFailureCallback *)v25);
  lpMem = 0LL;
  v20 = 0LL;
  v21 = 1;
  v7 = IconLayoutEngine::WorkAreasToGridWorkspaces(a1, *(const struct WorkAreaWithDPI **)a1, *((_QWORD *)a1 + 1), &v20);
  if ( v21 )
  {
    v8 = lpMem;
    lpMem = v20;
    if ( v8 )
      CZeroInitNew::operator delete(v8);
  }
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 232LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v13,
      v19);
    goto LABEL_9;
  }
  v23[0] = 0;
  updated = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _BYTE *))(**((_QWORD **)a1 + 2) + 16LL))(
              *((_QWORD *)a1 + 2),
              lpMem,
              *((_QWORD *)a1 + 1),
              v23);
  v7 = updated;
  if ( updated < 0 )
  {
    v14 = 235LL;
LABEL_17:
    v13 = (unsigned int)updated;
    goto LABEL_18;
  }
  if ( *((_QWORD *)a1 + 29) )
  {
    if ( a3 )
    {
      updated = IconLayoutEngine::UpdateView(a1, (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v25, 0);
      v7 = updated;
      if ( updated < 0 )
      {
        v14 = 239LL;
        goto LABEL_17;
      }
    }
  }
  if ( v23[0] )
  {
    v15 = *((_QWORD *)a1 + 22);
    if ( !a4 )
    {
      v16 = *((_QWORD *)a1 + 23);
      if ( (int)v15 >= (int)v16 || (a4 = 8, SHIDWORD(v15) >= SHIDWORD(v16)) )
        a4 = 7;
    }
    SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0LL, v10, v15);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
      v25,
      *(_QWORD *)a1,
      lpMem,
      *((unsigned int *)a1 + 2),
      v18,
      *((_DWORD *)a1 + 48),
      *((_DWORD *)a1 + 49),
      SetIconFlags,
      a4);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v22);
  v22[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((__int64)a1 + 256, (__int64)v22);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v22);
  *((_BYTE *)a1 + 568) = 1;
  v7 = 0;
LABEL_9:
  v11 = lpMem;
  lpMem = 0LL;
  if ( v11 )
    CZeroInitNew::operator delete(v11);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v25);
  return (unsigned int)v7;
}
