/*
 * XREFs of ?_GetClipboard@@YGJPAPAUIDataObject@@@Z @ 0x69A776E9
 * Callers:
 *     _Def_ArePasteEffectsAvailable@16 @ 0x698B246E (_Def_ArePasteEffectsAvailable@16.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z @ 0x69A77DDA (-_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z.c)
 * Callees:
 *     ?Instance@Shell32LoggingTelemetry@@KGPAV1@XZ @ 0x6991CB7E (-Instance@Shell32LoggingTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QAEPAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x6991CD37 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QAEPAVShell32LoggingTelemetry@@P6AXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A26A36 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?GetClipboard_@Shell32LoggingTelemetry@@QAEXJK@Z @ 0x69A76026 (-GetClipboard_@Shell32LoggingTelemetry@@QAEXJK@Z.c)
 */

HRESULT __thiscall _GetClipboard(LPDATAOBJECT *this)
{
  DWORD v1; // edi
  int v2; // ebx
  HRESULT Clipboard; // esi
  HWND ClipboardOwner; // eax
  wil::TraceLoggingProvider *v5; // eax
  Shell32LoggingTelemetry *v6; // ecx
  unsigned __int8 v8; // [esp-Ch] [ebp-24h]
  unsigned __int64 v9; // [esp-8h] [ebp-20h]
  unsigned int v10; // [esp+0h] [ebp-18h]
  const char *v11; // [esp+4h] [ebp-14h]
  int v12; // [esp+8h] [ebp-10h]
  int v14; // [esp+14h] [ebp-4h]

  v1 = 0;
  v2 = 5;
  Clipboard = -2147467259;
  *this = 0;
  v14 = 5;
  ClipboardOwner = GetClipboardOwner();
  if ( ClipboardOwner && IsHungAppWindow(ClipboardOwner) )
  {
    wil::details::in1diag3::Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\defcm.cpp",
      (void *)0x80004005,
      v10,
      v11,
      v12);
  }
  else
  {
    Clipboard = OleGetClipboard(this);
    if ( Clipboard == -2147221040 )
    {
      do
      {
        if ( !--v2 )
          break;
        Sleep(v1);
        if ( v1 )
          v1 *= 2;
        else
          v1 = 1;
        Clipboard = OleGetClipboard(this);
      }
      while ( Clipboard == -2147221040 );
      v14 = v2;
    }
  }
  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(_lambda_90052516792dff814ee9b6d6900b895e_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v5, v8, v9) )
  {
    Shell32LoggingTelemetry::Instance();
    Shell32LoggingTelemetry::GetClipboard_(v6, Clipboard, 5 - v14);
  }
  return Clipboard;
}
