/*
 * XREFs of ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x180108AC8
 * Callers:
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x180108A20 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z @ 0x180108BC0 (-GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z.c)
 *     ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x180108C54 (-TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetSystemCriticalProperty@@YAJPEBGPEA_N@Z @ 0x180372DCC (-GetSystemCriticalProperty@@YAJPEBGPEA_N@Z.c)
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ @ 0x180373AA0 (-Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall GetRemovableStateFromVolumePath(const unsigned __int16 *a1, bool *a2)
{
  int DeviceInterfaceFromVolume; // ebx
  int BooleanDeviceProperty; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int SystemCriticalProperty; // eax
  bool v10; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct _DEVPROPKEY v12; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pv = 0LL;
  *(_QWORD *)v12.fmtid.Data4 = 0LL;
  *a2 = 0;
  *(_QWORD *)&v12.fmtid.Data1 = &pv;
  LOBYTE(v12.pid) = 1;
  DeviceInterfaceFromVolume = TryGetDeviceInterfaceFromVolume(a1, (unsigned __int16 **)v12.fmtid.Data4);
  if ( LOBYTE(v12.pid) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)&v12.fmtid.Data1,
      *(void **)v12.fmtid.Data4);
  if ( DeviceInterfaceFromVolume < 0 )
  {
    v7 = (unsigned int)DeviceInterfaceFromVolume;
    v8 = 2062LL;
  }
  else
  {
    if ( !pv )
    {
      wil::details::in1diag3::Log_Win32Msg(
        retaddr,
        (void *)0x824,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        (const char *)3,
        (unsigned int)"Volume not found, volume: %ls",
        (const char *)a1);
      goto LABEL_9;
    }
    v10 = 0;
    v12 = DEVPKEY_Storage_Portable;
    BooleanDeviceProperty = GetBooleanDeviceProperty(
                              (const unsigned __int16 *)pv,
                              &v12,
                              L"DEVPKEY_Storage_Portable",
                              &v10);
    DeviceInterfaceFromVolume = BooleanDeviceProperty;
    if ( BooleanDeviceProperty < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C5,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        (const char *)(unsigned int)BooleanDeviceProperty);
    else
      DeviceInterfaceFromVolume = 0;
    if ( DeviceInterfaceFromVolume < 0 )
    {
      v7 = (unsigned int)DeviceInterfaceFromVolume;
      v8 = 2067LL;
    }
    else
    {
      if ( !v10 )
      {
LABEL_9:
        DeviceInterfaceFromVolume = 0;
        goto LABEL_10;
      }
      v10 = 0;
      SystemCriticalProperty = GetSystemCriticalProperty((const unsigned __int16 *)pv, &v10);
      DeviceInterfaceFromVolume = SystemCriticalProperty;
      if ( SystemCriticalProperty >= 0 )
      {
        if ( !v10 )
          *a2 = 1;
        goto LABEL_9;
      }
      v7 = (unsigned int)SystemCriticalProperty;
      v8 = 2071LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    (const char *)v7);
LABEL_10:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)DeviceInterfaceFromVolume;
}
