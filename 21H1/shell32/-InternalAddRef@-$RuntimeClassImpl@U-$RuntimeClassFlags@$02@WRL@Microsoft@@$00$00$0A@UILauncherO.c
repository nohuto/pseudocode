/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherOptions5@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x69ACB8AA
 * Callers:
 *     ?AddRef@CLauncherOptions@@UAGKXZ @ 0x69ACA150 (-AddRef@CLauncherOptions@@UAGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::InternalAddRef(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 24;
  for ( i = *((_DWORD *)this + 24); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = _InterlockedCompareExchange(v1, i + 1, i);
    if ( v3 == i )
      return i + 1;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((volatile signed __int32 *)(2 * i + 12));
}
