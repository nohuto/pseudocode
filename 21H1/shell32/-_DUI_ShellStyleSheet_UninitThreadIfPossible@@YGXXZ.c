/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitThreadIfPossible@@YGXXZ @ 0x698B49C3
 * Callers:
 *     ?DUI_Shell32_EndDeferUninitialization@@YGXXZ @ 0x698B1310 (-DUI_Shell32_EndDeferUninitialization@@YGXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YGXXZ @ 0x698B4B57 (-DUI_ShellStyleSheet_UninitThread@@YGXXZ.c)
 * Callees:
 *     <none>
 */

void __stdcall _DUI_ShellStyleSheet_UninitThreadIfPossible()
{
  LPVOID Value; // esi
  LPVOID v1; // eax
  DirectUI::DUIXmlParser *v2; // eax

  Value = TlsGetValue(g_dwSlotThreadInitCount);
  v1 = TlsGetValue(g_tlsDUIDeferUninitialization);
  if ( !Value && !v1 )
  {
    v2 = (DirectUI::DUIXmlParser *)TlsGetValue(g_dwSlotShellStyleSheet);
    if ( v2 )
    {
      DirectUI::DUIXmlParser::Destroy(v2);
      TlsSetValue(g_dwSlotShellStyleSheet, 0);
    }
    UnInitThread();
  }
}
