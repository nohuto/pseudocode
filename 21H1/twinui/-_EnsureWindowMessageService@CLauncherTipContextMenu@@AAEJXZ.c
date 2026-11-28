/*
 * XREFs of ?_EnsureWindowMessageService@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0BF8
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z @ 0x102C137B (-_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall CLauncherTipContextMenu::_EnsureWindowMessageService(CLauncherTipContextMenu *this)
{
  HRESULT result; // eax
  void **v3; // esi

  result = 0;
  v3 = (void **)((char *)this + 72);
  if ( !*((_DWORD *)this + 18) )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
    return IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &IID_IImmersiveWindowMessageService,
             &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
             v3);
  }
  return result;
}
