/*
 * XREFs of ?GetForegroundColor@CPickerController@@UAGJPAK@Z @ 0x10324040
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CPickerController::GetForegroundColor(CPickerController *this, unsigned int *a2)
{
  return (*(int (__thiscall **)(char *, unsigned int *))(*((_DWORD *)this - 12) + 92))((char *)this - 48, a2);
}
