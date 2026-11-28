/*
 * XREFs of ??1ErrorToastInfo@@QAE@XZ @ 0x1036B4FA
 * Callers:
 *     ??_ECRunningShareUI@@UAEPAXI@Z @ 0x1036B540 (--_ECRunningShareUI@@UAEPAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

void __thiscall ErrorToastInfo::~ErrorToastInfo(PTP_TIMER *this)
{
  PTP_TIMER v2; // eax

  if ( this[1] )
  {
    WaitForThreadpoolTimerCallbacks(this[1], 1);
    CloseThreadpoolTimer(this[1]);
    this[1] = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 7));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 4));
  v2 = this[2];
  this[2] = 0;
  operator delete(v2);
}
