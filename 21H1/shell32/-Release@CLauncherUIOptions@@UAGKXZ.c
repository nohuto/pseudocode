/*
 * XREFs of ?Release@CLauncherUIOptions@@UAGKXZ @ 0x69ACC9F0
 * Callers:
 *     ?Release@CLauncherUIOptions@@W3AGKXZ @ 0x699AC0F0 (-Release@CLauncherUIOptions@@W3AGKXZ.c)
 *     ?Release@CLauncherUIOptions@@W7AGKXZ @ 0x699AC100 (-Release@CLauncherUIOptions@@W7AGKXZ.c)
 *     ?Release@CLauncherUIOptions@@WBA@AGKXZ @ 0x699AC110 (-Release@CLauncherUIOptions@@WBA@AGKXZ.c)
 *     ?Release@CLauncherUIOptions@@WM@AGKXZ @ 0x699AC120 (-Release@CLauncherUIOptions@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CLauncherUIOptions::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(this);
}
