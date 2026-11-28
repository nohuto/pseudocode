/*
 * XREFs of ??_ECRunningShareSink@@UAEPAXI@Z @ 0x103775A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

CRunningShareSink *__thiscall CRunningShareSink::`vector deleting destructor'(CRunningShareSink *this, char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)*((_DWORD *)this + 8);
  if ( v3 )
  {
    *((_DWORD *)this + 8) = 0;
    CSafeElementProxy::Release(v3);
  }
  *((_DWORD *)this + 6) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
