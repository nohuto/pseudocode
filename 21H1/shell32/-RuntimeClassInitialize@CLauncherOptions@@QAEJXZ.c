/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QAEJXZ @ 0x69ACCBA0
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QAEJUPoint@Foundation@Windows@@ABUtagRECT@@@Z @ 0x69ACCA92 (-RuntimeClassInitialize@CLauncherOptions@@QAEJUPoint@Foundation@Windows@@ABUtagRECT@@@Z.c)
 * Callees:
 *     ??$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x69AC993B (--$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCLauncherUIOptions@@@12@X.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69ACC8D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILaun_ea_69ACC8D0.c)
 */

int __thiscall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *this)
{
  CLauncherUIOptions **v2; // eax
  CLauncherUIOptions *v3; // ecx
  volatile signed __int32 *v4; // eax
  volatile signed __int32 *v5; // eax
  char v7; // [esp+4h] [ebp-8h] BYREF
  CLauncherUIOptions *v8; // [esp+8h] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make<CLauncherUIOptions,>(&v8);
  v3 = 0;
  if ( &v7 != (char *)v2 )
  {
    v3 = *v2;
    *v2 = 0;
  }
  v4 = (volatile signed __int32 *)*((_DWORD *)this + 32);
  *((_DWORD *)this + 32) = v3;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(v4);
  v5 = (volatile signed __int32 *)v8;
  if ( v8 )
  {
    v8 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(v5);
  }
  return *((_DWORD *)this + 32) != 0 ? 0 : -2147024882;
}
