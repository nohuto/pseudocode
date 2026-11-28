/*
 * XREFs of ?SetAppWindow@CImmersiveWindowFactoryBase@@UAGJJ@Z @ 0x103D8700
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveWindowFactoryBase::SetAppWindow(CImmersiveWindowFactoryBase *this, HWND hWnd)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 4) == 0;
  *((_DWORD *)this + 2) = hWnd;
  if ( !v2 )
    SetPropW(hWnd, L"Microsoft.Windows.WindowFactory.ExtraData", *((HANDLE *)this + 4));
  if ( *((_DWORD *)this + 5) )
    SetPropW(*((HWND *)this + 2), L"Microsoft.Windows.WindowFactory.ViewId", *((HANDLE *)this + 5));
  (*(void (__thiscall **)(char *))(*((_DWORD *)this - 10) + 44))((char *)this - 40);
  return 0;
}
