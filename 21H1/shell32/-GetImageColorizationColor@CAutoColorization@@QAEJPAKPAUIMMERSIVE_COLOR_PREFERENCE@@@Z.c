/*
 * XREFs of ?GetImageColorizationColor@CAutoColorization@@QAEJPAKPAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x69C8BF3A
 * Callers:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z @ 0x6996C3C1 (-_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z @ 0x69C65AD7 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SG_NXZ @ 0x699166F8 (-s_AutoColorEnabled@CAutoColorization@@SG_NXZ.c)
 */

int __thiscall CAutoColorization::GetImageColorizationColor(
        CAutoColorization *this,
        unsigned int *a2,
        struct IMMERSIVE_COLOR_PREFERENCE *a3)
{
  int v4; // ebx

  v4 = -2147467259;
  *a2 = 0;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  if ( *((_BYTE *)this + 17) && CAutoColorization::s_AutoColorEnabled() )
  {
    v4 = 0;
    *a2 = *(_DWORD *)this;
    *(_DWORD *)a3 = *((_DWORD *)this + 2);
    *((_DWORD *)a3 + 1) = *((_DWORD *)this + 3);
    *((_BYTE *)this + 17) = 0;
  }
  return v4;
}
