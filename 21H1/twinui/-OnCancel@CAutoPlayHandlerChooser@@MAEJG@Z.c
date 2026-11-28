/*
 * XREFs of ?OnCancel@CAutoPlayHandlerChooser@@MAEJG@Z @ 0x101CB6D0
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00 (-HandleCancel@CAutoplayDialog@@MAEJGH@Z.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AAEJG@Z @ 0x101D1DD5 (-_InvokeAndClose@CAutoplayDialog@@AAEJG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __thiscall CAutoPlayHandlerChooser::OnCancel(CAutoPlayHandlerChooser *this, unsigned __int16 a2)
{
  HWND v3; // eax
  HWND v4; // eax

  v3 = (HWND)(*(int (__thiscall **)(CAutoPlayHandlerChooser *))(*(_DWORD *)this + 136))(this);
  ShowWindow(v3, 0);
  v4 = (HWND)(*(int (__thiscall **)(CAutoPlayHandlerChooser *))(*(_DWORD *)this + 136))(this);
  return DestroyWindow(v4);
}
