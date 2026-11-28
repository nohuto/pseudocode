/*
 * XREFs of ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180252740
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x180006430 (Def_ArePasteEffectsAvailable.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x180252F78 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z @ 0x1800390B4 (-IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x18003974C (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x180039BB0 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801E7904 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18024FD1C (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 */

__int64 __fastcall _GetClipboard(LPDATAOBJECT *ppDataObj)
{
  int v1; // ebp
  unsigned int Clipboard; // ebx
  HWND ClipboardOwner; // rax
  __int64 v5; // rcx
  DWORD v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  *ppDataObj = 0LL;
  v1 = 5;
  Clipboard = -2147467259;
  ClipboardOwner = GetClipboardOwner();
  if ( ClipboardOwner && IsHungAppWindow(ClipboardOwner) )
  {
    wil::details::in1diag3::Log_Hr(retaddr, 1135LL, (__int64)"shell\\shell32\\defcm.cpp", (const char *)0x80004005LL);
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      Clipboard = OleGetClipboard(ppDataObj);
      if ( Clipboard != -2147221040 )
        break;
      if ( !--v1 )
        break;
      Sleep(v6);
      if ( v6 )
        v6 *= 2;
      else
        v6 = 1;
    }
  }
  if ( Shell32LoggingTelemetry::IsEnabled(v5) )
  {
    wil::details::static_lazy<Shell32LoggingTelemetry>::get(
      v7,
      _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
    v9 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<Shell32Logging>::get(
                                 v8,
                                 _lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_)
                   + 1);
    if ( *v9 > 5u )
    {
      if ( tlgKeywordOn((__int64)v9, 0x200000000000LL) )
      {
        v16 = Clipboard;
        v15 = 5 - v1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v10,
          byte_18063AE92,
          v11,
          v12,
          (__int64)&v16,
          (__int64)&v15);
      }
    }
  }
  return Clipboard;
}
