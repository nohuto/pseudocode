/*
 * XREFs of ?SetLocationTitle@CPickerController@@UAGJPBG@Z @ 0x10326000
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CPickerController::SetLocationTitle(CPickerController *this, const unsigned __int16 *a2)
{
  return (*(int (__thiscall **)(char *, const unsigned __int16 *))(*((_DWORD *)this - 6) + 88))((char *)this - 24, a2);
}
