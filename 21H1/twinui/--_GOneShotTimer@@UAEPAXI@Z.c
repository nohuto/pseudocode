/*
 * XREFs of ??_GOneShotTimer@@UAEPAXI@Z @ 0x103BA650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

OneShotTimer *__thiscall OneShotTimer::`scalar deleting destructor'(OneShotTimer *this, char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 3);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
