/*
 * XREFs of _SHAppBarMessage@8 @ 0x69A95D70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69908B2B (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69909FDB (-Destroy@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x6996D096 (-reset@-$shared_object@V-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@TaskbarLogging@@KGPAV1@XZ @ 0x6998FE36 (-Instance@TaskbarLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x69A955A5 (--4AddRemoveAppBar@AppBarTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?CopyIn@@YGPAXPAXHK@Z @ 0x69A956C0 (-CopyIn@@YGPAXPAXHK@Z.c)
 *     ?CopyOut@@YGHPAX0HK@Z @ 0x69A95710 (-CopyOut@@YGHPAX0HK@Z.c)
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QAEXW4AppBarMessage@2@@Z @ 0x69A959C1 (-StartActivity@AddRemoveAppBar@AppBarTelemetry@@QAEXW4AppBarMessage@2@@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A95A4F (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  int v2; // esi
  UINT_PTR result; // rax
  HWND WindowW; // ecx
  int lParam; // eax
  int v6; // ecx
  int v7; // ecx
  struct TaskbarLogging *v8; // eax
  HWND v9; // eax
  unsigned int v10; // ebx
  signed int LastError; // eax
  bool v12; // sf
  UINT v13; // eax
  int v14; // eax
  struct TaskbarLogging *v15; // eax
  WPARAM v16; // [esp-8h] [ebp-1F8h]
  LPARAM v17; // [esp+0h] [ebp-1F0h]
  int v18; // [esp+0h] [ebp-1F0h]
  unsigned int v19; // [esp+4h] [ebp-1ECh]
  char v20; // [esp+Fh] [ebp-1E1h]
  HWND hWnd; // [esp+10h] [ebp-1E0h]
  int v22; // [esp+18h] [ebp-1D8h] BYREF
  _BYTE v23[12]; // [esp+1Ch] [ebp-1D4h] BYREF
  int v24; // [esp+28h] [ebp-1C8h]
  int v25; // [esp+34h] [ebp-1BCh]
  GUID v26; // [esp+3Ch] [ebp-1B4h] BYREF
  _BYTE v27[104]; // [esp+5Ch] [ebp-194h] BYREF
  volatile signed __int32 *v28; // [esp+C4h] [ebp-12Ch] BYREF
  void *v29; // [esp+D0h] [ebp-120h] BYREF
  int v30; // [esp+D8h] [ebp-118h] BYREF
  HWND v31; // [esp+DCh] [ebp-114h]
  UINT message; // [esp+E0h] [ebp-110h]
  UINT uEdge; // [esp+E4h] [ebp-10Ch]
  RECT rc; // [esp+E8h] [ebp-108h]
  __int64 v35; // [esp+F8h] [ebp-F8h]
  DWORD v36; // [esp+100h] [ebp-F0h]
  UINT_PTR v37; // [esp+108h] [ebp-E8h]
  DWORD dwProcessId[3]; // [esp+110h] [ebp-E0h] BYREF
  _DWORD v39[3]; // [esp+11Ch] [ebp-D4h] BYREF
  int v40; // [esp+128h] [ebp-C8h] BYREF
  _BYTE v41[12]; // [esp+12Ch] [ebp-C4h] BYREF
  int v42; // [esp+138h] [ebp-B8h]
  int v43; // [esp+144h] [ebp-ACh]
  GUID v44; // [esp+14Ch] [ebp-A4h] BYREF
  _BYTE v45[104]; // [esp+16Ch] [ebp-84h] BYREF
  volatile signed __int32 *v46; // [esp+1D4h] [ebp-1Ch] BYREF
  void *v47; // [esp+1E0h] [ebp-10h] BYREF

  v2 = 0;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0);
  hWnd = WindowW;
  if ( !WindowW || pData->cbSize > 0x24 )
  {
LABEL_33:
    LODWORD(result) = v2;
    return result;
  }
  v31 = pData->hWnd;
  message = pData->uCallbackMessage;
  uEdge = pData->uEdge;
  lParam = pData->lParam;
  rc = pData->rc;
  v37 = 0LL;
  v35 = lParam;
  v30 = 40;
  v36 = dwMessage;
  GetWindowThreadProcessId(WindowW, dwProcessId);
  v39[1] = 64;
  v39[0] = 0;
  v39[2] = &v30;
  if ( dwMessage < 2
    || dwMessage > 3 && dwMessage != 5
    || (result = (int)CopyIn(&v30, dwProcessId[0], v17, HIDWORD(v17)),
        v37 = result,
        LODWORD(result) = ((int)result >> 31) | result,
        (_DWORD)result) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v40,
      (int)"AddRemoveAppBar",
      v6);
    v40 = (int)&AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage < 2 )
    {
      v20 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v22,
        (int)"AddRemoveAppBar",
        v7);
      v22 = (int)&AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity(&v22, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=(&v40, &v22);
      v22 = (int)&AppBarTelemetry::AddRemoveAppBar::`vftable';
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
      wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v29);
      wil::details::shared_buffer::reset(&v28);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
      if ( v25 == 1 )
      {
        v25 = 2;
        v8 = TaskbarLogging::Instance();
        _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v8 + 1), &v26);
      }
      v25 = 3;
      if ( v24 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
      v9 = pData->hWnd;
      if ( v9 )
      {
        if ( dwMessage )
          ChangeWindowMessageFilterEx(v9, message, 2u, 0);
        else
          ChangeWindowMessageFilterEx(v9, message, 1u, 0);
      }
    }
    else
    {
      v20 = 0;
    }
    HIDWORD(v16) = v39;
    LODWORD(v16) = pData->hWnd;
    v2 = SendMessageW(hWnd, 0x4Au, v16, v17);
    if ( v2 )
    {
      LastError = GetLastError();
      v10 = LastError;
      v12 = LastError < 0;
      if ( LastError > 0 )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
        v12 = 1;
      }
      if ( !v12 )
        v10 = -2147467259;
    }
    else
    {
      v10 = 0;
    }
    if ( v37 )
    {
      if ( CopyOut(&v30, (void *)v37, (void *)v37, dwProcessId[0], v18, v19) )
      {
        pData->hWnd = v31;
        v13 = message;
        pData->rc.left = rc.left;
        pData->uCallbackMessage = v13;
        pData->uEdge = uEdge;
        v14 = v35;
        pData->rc.top = rc.top;
        LODWORD(pData->lParam) = v14;
        pData->rc.right = rc.right;
        pData->rc.bottom = rc.bottom;
      }
      else
      {
        v10 = -2147024882;
        v2 = 0;
      }
    }
    if ( v20 )
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v40, v10);
    v40 = (int)&AppBarTelemetry::AddRemoveAppBar::`vftable';
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v40);
    wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v47);
    wil::details::shared_buffer::reset(&v46);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v45);
    if ( v43 == 1 )
    {
      v43 = 2;
      v15 = TaskbarLogging::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v15 + 1), &v44);
    }
    v43 = 3;
    if ( v42 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v41);
    goto LABEL_33;
  }
  return result;
}
