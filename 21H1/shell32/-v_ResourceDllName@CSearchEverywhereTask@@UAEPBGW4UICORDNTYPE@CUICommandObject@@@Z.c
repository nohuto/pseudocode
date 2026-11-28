/*
 * XREFs of ?v_ResourceDllName@CSearchEverywhereTask@@UAEPBGW4UICORDNTYPE@CUICommandObject@@@Z @ 0x69A9FE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const WCHAR *__stdcall CSearchEverywhereTask::v_ResourceDllName(int a1)
{
  const WCHAR *result; // eax

  result = L"shell32.dll";
  if ( !a1 )
    return L"explorer.exe";
  return result;
}
