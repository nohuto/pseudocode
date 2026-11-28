/*
 * XREFs of ??1ErrorToastInfo@@QEAA@XZ @ 0x180379354
 * Callers:
 *     ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x1803793C0 (--_GCRunningShareUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall ErrorToastInfo::~ErrorToastInfo(ErrorToastInfo *this)
{
  _TP_TIMER *v2; // rcx
  void *v3; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  v3 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  operator delete(v3);
}
