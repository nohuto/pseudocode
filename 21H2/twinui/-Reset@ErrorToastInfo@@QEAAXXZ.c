/*
 * XREFs of ?Reset@ErrorToastInfo@@QEAAXXZ @ 0x18037B854
 * Callers:
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18037B944 (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall ErrorToastInfo::Reset(ErrorToastInfo *this)
{
  _TP_TIMER *v2; // rcx

  *(_DWORD *)this = 0;
  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    CloseThreadpoolTimer(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_BYTE *)this + 24) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  *((GUID *)this + 5) = GUID_NULL;
  *((_QWORD *)this + 12) = GetTickCount64();
}
