/*
 * XREFs of ?Release@CLauncherOptions@@UEAAKXZ @ 0x1802C0F50
 * Callers:
 *     ?Release@CLauncherOptions@@W7EAAKXZ @ 0x180155050 (-Release@CLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBA@EAAKXZ @ 0x180155060 (-Release@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBI@EAAKXZ @ 0x180155070 (-Release@CLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCA@EAAKXZ @ 0x180155080 (-Release@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCI@EAAKXZ @ 0x180155090 (-Release@CLauncherOptions@@WCI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WGA@EAAKXZ @ 0x1801550A0 (-Release@CLauncherOptions@@WGA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WGI@EAAKXZ @ 0x1801550B0 (-Release@CLauncherOptions@@WGI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WHA@EAAKXZ @ 0x1801550C0 (-Release@CLauncherOptions@@WHA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WHI@EAAKXZ @ 0x1801550D0 (-Release@CLauncherOptions@@WHI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WIA@EAAKXZ @ 0x1801550E0 (-Release@CLauncherOptions@@WIA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WII@EAAKXZ @ 0x1801550F0 (-Release@CLauncherOptions@@WII@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WJA@EAAKXZ @ 0x180155100 (-Release@CLauncherOptions@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLauncherOptions::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
