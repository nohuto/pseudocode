/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2ccb175d7e36d283251eb13f14d5fa9__const_&_::_scalar_deleting_destructor_ @ 0x1022A2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100A9FD0.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2ccb175d7e36d283251eb13f14d5fa9__const___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  volatile signed __int32 *v3; // ecx
  signed __int32 (__stdcall *v4)(volatile signed __int32 *); // edi
  volatile signed __int32 *v5; // ecx
  signed __int32 (__stdcall *v6)(volatile signed __int32 *); // edi
  int v7; // ecx
  unsigned int (__stdcall *v8)(int); // edi

  v3 = (volatile signed __int32 *)this[5];
  if ( v3 )
  {
    this[5] = 0;
    v4 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v3 + 8);
    if ( v4 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v4)(*(_DWORD *)(*v3 + 8), v3);
  }
  v5 = (volatile signed __int32 *)this[4];
  if ( v5 )
  {
    this[4] = 0;
    v6 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v5 + 8);
    if ( v6 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v5);
    else
      ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v6)(*(_DWORD *)(*v5 + 8), v5);
  }
  v7 = this[3];
  if ( v7 )
  {
    this[3] = 0;
    v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v7 + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v7);
    else
      ((void (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
