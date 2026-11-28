/*
 * XREFs of ??$?0$0BN@@StringReference@Internal@Windows@@QAE@AAY0BN@$$CBG@Z @ 0x101C8D66
 * Callers:
 *     ?ToastPromptForChkDsk@CAutoPlayUI@@UAGJPBGPAH1@Z @ 0x101C9EF0 (-ToastPromptForChkDsk@CAutoPlayUI@@UAGJPBGPAH1@Z.c)
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CGKPAX@Z @ 0x101CDB10 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CGKPAX@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[29])
{
  if ( WindowsCreateStringReference(L"Windows.SystemToast.AutoPlay", 0x1Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
