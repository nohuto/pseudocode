/*
 * XREFs of ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802E6EA0
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802EB010 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E40C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009C92C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C99F4 (--1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::HICONFromCBitmap @ 0x1802CC610 (_anonymous_namespace_--HICONFromCBitmap.c)
 *     ?StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D12D8 (-StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803FE8D0 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SetDefaultIconForThumbnail(NotesManager *this, HWND a2)
{
  _WORD *v4; // rax
  HMONITOR v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int DpiForMonitor; // eax
  int ImmersiveIcon; // eax
  HGDIOBJ v11; // rbx
  int v12; // edx
  HICON v13; // rdi
  unsigned int v15; // [rsp+30h] [rbp-D8h]
  HGDIOBJ ho; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v17[2]; // [rsp+50h] [rbp-B8h] BYREF
  struct tagSIZE v18; // [rsp+58h] [rbp-B0h]
  _QWORD v19[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v20[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v19[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"SetDefaultIconForThumbnail");
  v20[0] = &NotesManagerTraceLogging::SetDefaultIconForThumbnail::`vftable';
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::StartActivity((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)v20);
  v4 = (_WORD *)*((_QWORD *)this + 58);
  if ( !v4 || !*v4 )
  {
    v6 = -2147418113;
    goto LABEL_18;
  }
  v18.cx = GetSystemMetrics(11);
  v18.cy = GetSystemMetrics(12);
  ho = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( !v5 )
  {
    v6 = -2147418113;
    v7 = 2147549183LL;
    v8 = 5277LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v7);
    goto LABEL_18;
  }
  DpiForMonitor = GetDpiForMonitor(v5, 0LL, v17, v19);
  v6 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v7 = (unsigned int)DpiForMonitor;
    v8 = 5280LL;
    goto LABEL_7;
  }
  LOBYTE(v15) = 0;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    *(ImmersiveIcons **)&v18,
                    v18,
                    v18,
                    0LL,
                    v17[0],
                    v15,
                    *((_QWORD *)this + 58),
                    (const unsigned __int16 *)&ho,
                    0LL);
  v6 = ImmersiveIcon;
  if ( ImmersiveIcon >= 0 )
  {
    v11 = ho;
    v13 = anonymous_namespace_::HICONFromCBitmap((HBITMAP)ho);
    if ( v13 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20, v12);
      SendMessageW(a2, 0x80u, 0LL, (LPARAM)v13);
    }
    if ( v11 )
      DeleteObject(v11);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A4,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
    if ( ho )
      DeleteObject(ho);
  }
LABEL_18:
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::~SetDefaultIconForThumbnail((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)v20);
  return v6;
}
