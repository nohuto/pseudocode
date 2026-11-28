/*
 * XREFs of ?_RegisterForUsage@CRawInputProvider@@AAEHGGK_N@Z @ 0x1034814E
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103480E9 (-_RegisterDigitizerRawInput@CRawInputProvider@@AAEX_N@Z.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103481A5 (-_RegisterKeyboardRawInput@CRawInputProvider@@AAEX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103481CF (-_RegisterMouseRawInput@CRawInputProvider@@AAEX_N@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CRawInputProvider::_RegisterForUsage(
        CRawInputProvider *this,
        USHORT a2,
        USHORT a3,
        unsigned int a4,
        bool a5)
{
  HWND v5; // ecx
  RAWINPUTDEVICE pRawInputDevices; // [esp+4h] [ebp-Ch] BYREF

  if ( a5 )
    v5 = (HWND)*((_DWORD *)this + 25);
  else
    v5 = 0;
  pRawInputDevices.usUsagePage = a2;
  pRawInputDevices.usUsage = a3;
  pRawInputDevices.dwFlags = (a5 ? 256 : 1) | a4;
  pRawInputDevices.hwndTarget = v5;
  return RegisterRawInputDevices(&pRawInputDevices, 1u, 0xCu);
}
