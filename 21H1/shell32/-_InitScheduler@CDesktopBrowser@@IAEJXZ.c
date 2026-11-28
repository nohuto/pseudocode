/*
 * XREFs of ?_InitScheduler@CDesktopBrowser@@IAEJXZ @ 0x6996B80E
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_AddDesktopTask@CDesktopBrowser@@IAEJPAUIRunnableTask@@K@Z @ 0x6996B7D3 (-_AddDesktopTask@CDesktopBrowser@@IAEJPAUIRunnableTask@@K@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IAEXIJ@Z @ 0x69C66F17 (-_SetupAppRan@CDesktopBrowser@@IAEXIJ@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDesktopBrowser::_InitScheduler(CDesktopBrowser *this)
{
  LPVOID *v1; // ecx
  HRESULT result; // eax

  v1 = (LPVOID *)((char *)this + 252);
  result = 0;
  if ( !*v1 )
    return CoCreateInstance(
             &_GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0,
             3u,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             v1);
  return result;
}
