/*
 * XREFs of ?Reset@ErrorToastInfo@@QAEXXZ @ 0x1036B763
 * Callers:
 *     ?_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1036B827 (-_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

void __thiscall ErrorToastInfo::Reset(ErrorToastInfo *this)
{
  *(_DWORD *)this = 0;
  if ( *((_DWORD *)this + 1) )
  {
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 1));
    *((_DWORD *)this + 1) = 0;
  }
  *((_BYTE *)this + 12) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 28);
  *(GUID *)((char *)this + 40) = GUID_NULL;
  *((_QWORD *)this + 7) = GetTickCount64();
}
