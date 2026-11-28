/*
 * XREFs of ?_SetDefaultIconForThumbnail@NotesManager@@AAEJPAUHWND__@@@Z @ 0x102F7736
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBF60 (-s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x102E0727 (--_GRefAndObject@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0I.c)
 *     ?HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CGPAUHICON__@@PAUHBITMAP__@@@Z @ 0x102E20A0 (-HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CGPAUHICON__@@PAUHBITMAP__@@@Z.c)
 *     ?StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QAEXXZ @ 0x102E61FF (-StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z @ 0x103D2515 (-LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z.c)
 */

int __thiscall NotesManager::_SetDefaultIconForThumbnail(NotesManager *this, HWND a2)
{
  unsigned int SystemMetrics; // edi
  unsigned int v4; // ebx
  HMONITOR v5; // eax
  int DpiForMonitor; // esi
  int v7; // edx
  void *ImmersiveIcon; // eax
  HBITMAP v9; // esi
  int v10; // ecx
  HICON v11; // edi
  struct NotesManagerLogging *v12; // eax
  struct tagSIZE v14; // [esp-20h] [ebp-118h]
  WPARAM v15; // [esp-8h] [ebp-100h]
  unsigned int v16; // [esp+0h] [ebp-F8h]
  LPARAM v17; // [esp+0h] [ebp-F8h]
  const char *v18; // [esp+4h] [ebp-F4h]
  HBITMAP *v19; // [esp+8h] [ebp-F0h]
  int v20; // [esp+8h] [ebp-F0h]
  _BYTE v21[4]; // [esp+10h] [ebp-E8h] BYREF
  BOOL (__stdcall *v22)(HGDIOBJ); // [esp+14h] [ebp-E4h] BYREF
  HBITMAP v23; // [esp+18h] [ebp-E0h] BYREF
  int v24; // [esp+1Ch] [ebp-DCh] BYREF
  HWND hWnd; // [esp+20h] [ebp-D8h] BYREF
  HBITMAP v26; // [esp+24h] [ebp-D4h] BYREF
  HBITMAP v27; // [esp+28h] [ebp-D0h] BYREF
  void **v28; // [esp+2Ch] [ebp-CCh] BYREF
  _BYTE v29[12]; // [esp+30h] [ebp-C8h] BYREF
  int v30; // [esp+3Ch] [ebp-BCh]
  int v31; // [esp+48h] [ebp-B0h]
  GUID ActivityId; // [esp+50h] [ebp-A8h] BYREF
  _BYTE v33[104]; // [esp+70h] [ebp-88h] BYREF
  volatile signed __int32 *v34; // [esp+D8h] [ebp-20h] BYREF
  volatile signed __int32 *v35; // [esp+E4h] [ebp-14h]
  int v36; // [esp+F4h] [ebp-4h]
  int retaddr; // [esp+FCh] [ebp+4h]

  hWnd = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v28,
    (int)"SetDefaultIconForThumbnail",
    (int)this);
  v28 = &NotesManagerTraceLogging::SetDefaultIconForThumbnail::`vftable';
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::StartActivity((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)&v28);
  v36 = 0;
  v26 = (HBITMAP)((char *)this + 256);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 64) )
  {
    DpiForMonitor = -2147418113;
  }
  else
  {
    SystemMetrics = GetSystemMetrics(11);
    v4 = GetSystemMetrics(12);
    v5 = MonitorFromPoint(0LL, 1u);
    if ( !v5 )
    {
      DpiForMonitor = -2147418113;
      v7 = 5267;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (void *)DpiForMonitor,
        v16,
        v18,
        (int)v19);
      goto LABEL_17;
    }
    DpiForMonitor = GetDpiForMonitor(v5, 0, &v24, v21);
    if ( DpiForMonitor < 0 )
    {
      v7 = 5270;
      goto LABEL_6;
    }
    v27 = 0;
    LOBYTE(v36) = 2;
    v14.cy = (LONG)&v27;
    LODWORD(v14.cx) = *(_DWORD *)v26;
    ImmersiveIcon = (void *)ImmersiveIcons::LoadImmersiveIcon(
                              0,
                              v14,
                              (struct tagSIZE)__PAIR64__(v4, SystemMetrics),
                              (struct tagSIZE)__PAIR64__(v4, SystemMetrics),
                              SystemMetrics,
                              v4,
                              v16,
                              (const unsigned __int16 *)v18,
                              v19);
    DpiForMonitor = (int)ImmersiveIcon;
    if ( (int)ImmersiveIcon >= 0 )
    {
      v9 = v27;
      v11 = FullscreenCXHExperienceManagerBase::HICONFromBitmap(v27);
      if ( v11 )
      {
        wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v28, v10);
        HIDWORD(v15) = v11;
        LODWORD(v15) = 0;
        SendMessageW(hWnd, 0x80u, v15, v17);
      }
      LOBYTE(v36) = 4;
      if ( v9 )
      {
        v23 = v9;
        v22 = DeleteObject;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v23);
      }
      LOBYTE(v36) = 0;
      DpiForMonitor = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        5274,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        ImmersiveIcon,
        v17,
        (const char *)HIDWORD(v17),
        v20);
      LOBYTE(v36) = 3;
      if ( v27 )
      {
        v26 = v27;
        hWnd = (HWND)DeleteObject;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&hWnd, &v26);
      }
      LOBYTE(v36) = 0;
    }
  }
LABEL_17:
  v36 = -1;
  v28 = &NotesManagerTraceLogging::SetDefaultIconForThumbnail::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v28);
  v36 = 5;
  if ( v35 )
  {
    if ( !_InterlockedExchangeAdd(v35, 0xFFFFFFFF) && v35 )
      wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (int)v35,
        (int)v35);
    v35 = 0;
  }
  LOBYTE(v36) = 7;
  wil::details::shared_buffer::reset(&v34);
  LOBYTE(v36) = 6;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  if ( v31 == 1 )
  {
    v31 = 2;
    v12 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), &ActivityId);
  }
  v31 = 3;
  LOBYTE(v36) = 5;
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  return DpiForMonitor;
}
