/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PA_N@Z @ 0x6995397F (-UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@Desktop.c)
 *     _lambda_72307022b0ab6622ec9710500ac453e7_::operator() @ 0x6999A951 (_lambda_72307022b0ab6622ec9710500ac453e7_--operator().c)
 *     _lambda_a290ee082e7a877a104070fbdb8476e9_::operator() @ 0x6999AAD1 (_lambda_a290ee082e7a877a104070fbdb8476e9_--operator().c)
 *     _lambda_a2f511aea35bb1ad2b20c57546facd54_::operator() @ 0x6999AB6F (_lambda_a2f511aea35bb1ad2b20c57546facd54_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z @ 0x6994C270 (-SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AAE?BW4SetIconFlags@@_N@Z @ 0x6994E23F (-GetSetIconFlags@IconLayoutEngine@@AAE-BW4SetIconFlags@@_N@Z.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x69950D14 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AAEJPBUWorkAreaWithDPI@@IPAPAUGridWorkspace@@@Z @ 0x69950D8A (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AAEJPBUWorkAreaWithDPI@@IPAPAUGridWorkspace@@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE?AV12@XZ @ 0x69950F29 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE-AV12@XZ.c)
 *     ?UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x6995BD9D (-UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@PBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x6997B132 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@XZ @ 0x6999A3EF (--1-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6999B1A0 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x699A6EB9 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef_ea_699A6EB9.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 */

void *__userpurge IconLayoutEngine::UpdateIconGridSize@<eax>(
        const struct WorkAreaWithDPI **a1@<ecx>,
        int a2@<ebx>,
        int a3@<ebp>,
        int a4,
        int a5,
        int a6,
        int a7)
{
  void *updated; // edi
  void **v9; // ecx
  void *v10; // edx
  HANDLE ProcessHeap; // eax
  DesktopIconLayoutDataModel *v12; // ecx
  int (__stdcall *v13)(DesktopIconLayoutDataModel *__hidden, const struct GridWorkspace *, unsigned int, bool *); // edi
  int v14; // eax
  bool v15; // cl
  int v16; // edx
  const struct WorkAreaWithDPI *v17; // eax
  const struct WorkAreaWithDPI *v18; // edi
  __int64 SetIconFlags; // rax
  void *v20; // eax
  HANDLE v21; // eax
  const struct WorkAreaWithDPI *v23; // [esp-14h] [ebp-1D0h]
  const struct GridWorkspace *v24; // [esp-14h] [ebp-1D0h]
  unsigned int v25; // [esp-10h] [ebp-1CCh]
  unsigned int v26; // [esp-10h] [ebp-1CCh]
  void *v27; // [esp-Ch] [ebp-1C8h]
  bool *v28; // [esp-Ch] [ebp-1C8h]
  void *v29; // [esp-Ch] [ebp-1C8h]
  unsigned int v30; // [esp-8h] [ebp-1C4h]
  const char *v31; // [esp-4h] [ebp-1C0h]
  int v32; // [esp+0h] [ebp-1BCh]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(*(_DWORD *)(a2 + 8), a3 - 224);
  *(_DWORD *)(a3 - 4) = 0;
  *(_DWORD *)(a3 - 28) = 0;
  *(_BYTE *)(a3 - 4) = 1;
  *(_DWORD *)(a3 - 240) = a3 - 28;
  v25 = (unsigned int)a1[1];
  *(_DWORD *)(a3 - 236) = 0;
  v23 = *a1;
  *(_BYTE *)(a3 - 232) = 1;
  updated = (void *)IconLayoutEngine::WorkAreasToGridWorkspaces(
                      (IconLayoutEngine *)a1,
                      v23,
                      v25,
                      (struct GridWorkspace **)(a3 - 236));
  if ( *(_BYTE *)(a3 - 232) )
  {
    v9 = *(void ***)(a3 - 240);
    v10 = *v9;
    *v9 = *(void **)(a3 - 236);
    if ( v10 )
    {
      v27 = v10;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v27);
    }
  }
  if ( (int)updated < 0 )
    goto LABEL_12;
  v12 = a1[2];
  *(_BYTE *)(a3 - 21) = 0;
  v13 = *(int (__stdcall **)(DesktopIconLayoutDataModel *__hidden, const struct GridWorkspace *, unsigned int, bool *))(*(_DWORD *)v12 + 8);
  v28 = (bool *)(a3 - 21);
  v26 = (unsigned int)a1[1];
  v24 = *(const struct GridWorkspace **)(a3 - 28);
  v14 = v13 == DesktopIconLayoutDataModel::SetDesktop
      ? DesktopIconLayoutDataModel::SetDesktop(v12, v24, v26, v28)
      : ((int (__thiscall *)(int (__stdcall *)(DesktopIconLayoutDataModel *__hidden, const struct GridWorkspace *, unsigned int, bool *), DesktopIconLayoutDataModel *, const struct GridWorkspace *, unsigned int, bool *))v13)(
          v13,
          v12,
          v24,
          v26,
          v28);
  updated = (void *)v14;
  if ( v14 < 0
    || a1[33]
    && *(_BYTE *)(a2 + 12)
    && (updated = (void *)IconLayoutEngine::UpdateView(
                            (IconLayoutEngine *)a1,
                            (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)(a3 - 224),
                            v15),
        (int)updated < 0) )
  {
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      updated,
      v30,
      v31,
      v32);
  }
  else
  {
    if ( *(_BYTE *)(a3 - 21) )
    {
      v16 = *(_DWORD *)(a2 + 16);
      v17 = a1[22];
      v18 = a1[23];
      *(_DWORD *)(a3 - 228) = v17;
      if ( v16 )
        *(_DWORD *)(a3 - 228) = v17;
      SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0);
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        a3 - 224,
        *a1,
        *(_DWORD *)(a3 - 28),
        a1[1],
        a1[26],
        a1[27],
        SetIconFlags,
        HIDWORD(SetIconFlags),
        *(_DWORD *)(a3 - 228),
        v18);
    }
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)(a3 - 432),
      a3 - 224,
      0);
    *(_DWORD *)(a3 - 432) = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=(a1 + 37, a3 - 432);
    *(_DWORD *)(a3 - 432) = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(a3 - 432);
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(a3 - 432);
    *((_BYTE *)a1 + 336) = 1;
    updated = 0;
  }
  v20 = *(void **)(a3 - 28);
  *(_DWORD *)(a3 - 28) = 0;
  if ( v20 )
  {
    v29 = v20;
    v21 = GetProcessHeap();
    HeapFree(v21, 0, v29);
  }
  *(_DWORD *)(a3 - 224) = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(a3 - 224);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(a3 - 224);
  return updated;
}
