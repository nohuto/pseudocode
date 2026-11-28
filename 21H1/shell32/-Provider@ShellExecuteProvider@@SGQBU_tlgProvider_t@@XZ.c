/*
 * XREFs of ?Provider@ShellExecuteProvider@@SGQBU_tlgProvider_t@@XZ @ 0x69954A80
 * Callers:
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QAEXKPAUHINSTANCE__@@@Z @ 0x6995466E (-Stop@ShellExecuteExW@ShellExecuteProvider@@QAEXKPAUHINSTANCE__@@@Z.c)
 * Callees:
 *     ?Instance@ShellExecuteProvider@@KGPAV1@XZ @ 0x69954A89 (-Instance@ShellExecuteProvider@@KGPAV1@XZ.c)
 */

const struct _tlgProvider_t *__stdcall ShellExecuteProvider::Provider()
{
  return (const struct _tlgProvider_t *)*((_DWORD *)ShellExecuteProvider::Instance() + 1);
}
