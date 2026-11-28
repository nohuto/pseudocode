/*
 * XREFs of ?GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7976
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C88890 (-GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?GetSlideshow@CSlideshowWorker@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7A10 (-GetSlideshow@CSlideshowWorker@@QAEJPAPAUIShellItemArray@@@Z.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z @ 0x69CFA22B (-s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z.c)
 */

int __thiscall CSlideshow::GetSlideshow(CSlideshow *this, struct IShellItemArray **a2)
{
  int Slideshow; // ebx
  int v3; // eax
  CFileSource *v4; // edi
  struct CFileSource *v6; // [esp+0h] [ebp-28h]
  struct IShellItemArray **v7; // [esp+4h] [ebp-24h]
  _DWORD v8[3]; // [esp+8h] [ebp-20h] BYREF
  CFileSource *v9; // [esp+14h] [ebp-14h]
  int v10; // [esp+18h] [ebp-10h]
  int v11; // [esp+1Ch] [ebp-Ch]
  int v12; // [esp+20h] [ebp-8h]
  CSlideshowWorker *v13; // [esp+24h] [ebp-4h] BYREF

  v13 = 0;
  if ( CSlideshow::IsRunning(this, &v13) )
  {
    Slideshow = CSlideshowWorker::GetSlideshow(v13, a2);
    goto LABEL_10;
  }
  v8[0] = 1800000;
  v8[1] = 0;
  v8[2] = 1000;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v3 = CSlideshowSettings::Load((CSlideshowSettings *)v8, 1);
  v4 = v9;
  Slideshow = v3;
  if ( v3 < 0 )
    goto LABEL_8;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)v9);
  Slideshow = CFileSource::s_ConvertToShellItemArray(v6, v7);
  if ( v4 )
  {
    CFileSource::Release(v4);
LABEL_8:
    if ( v4 )
      CFileSource::Release(v4);
  }
LABEL_10:
  if ( v13 )
    CSlideshowWorker::Release(v13);
  return Slideshow;
}
