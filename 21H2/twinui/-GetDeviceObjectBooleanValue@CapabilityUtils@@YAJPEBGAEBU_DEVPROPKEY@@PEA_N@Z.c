/*
 * XREFs of ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x180372D70
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180372814 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800BA5E4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800BA654 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::GetDeviceObjectBooleanValue(
        CapabilityUtils *this,
        const unsigned __int16 *a2,
        const struct _DEVPROPKEY *a3,
        bool *a4)
{
  __int64 v5; // rcx
  int ObjectProperties; // ebx

  v5 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index);
  LOBYTE(a3->fmtid.Data1) = 0;
  if ( dword_1805C6378 > *(_DWORD *)(v5 + 4) )
  {
    Init_thread_header(&dword_1805C6378);
    if ( dword_1805C6378 == -1 )
    {
      dword_1805C5A94 = 0;
      qword_1805C5A98 = 0LL;
      *(DEVPROPKEY *)byte_1805C5A80 = DEVPKEY_Device_InstanceId;
      Init_thread_footer(&dword_1805C6378);
    }
  }
  ObjectProperties = DevGetObjectProperties(1LL, this, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147418113;
  return (unsigned int)ObjectProperties;
}
