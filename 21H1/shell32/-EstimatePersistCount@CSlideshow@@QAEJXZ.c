/*
 * XREFs of ?EstimatePersistCount@CSlideshow@@QAEJXZ @ 0x69CF781D
 * Callers:
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ @ 0x69C89918 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?EstimatePersistCount@CSlideshowWorker@@QAEJXZ @ 0x69CF78B0 (-EstimatePersistCount@CSlideshowWorker@@QAEJXZ.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 */

int __thiscall CSlideshow::EstimatePersistCount(CSlideshow *this)
{
  int v1; // edi
  int v2; // eax
  CFileSource *v3; // ebx
  int **v4; // eax
  int *v5; // eax
  _DWORD v7[3]; // [esp+4h] [ebp-20h] BYREF
  CFileSource *v8; // [esp+10h] [ebp-14h]
  int v9; // [esp+14h] [ebp-10h]
  int v10; // [esp+18h] [ebp-Ch]
  int v11; // [esp+1Ch] [ebp-8h]
  CSlideshowWorker *v12; // [esp+20h] [ebp-4h] BYREF

  v1 = 0;
  v12 = 0;
  if ( CSlideshow::IsRunning(this, &v12) )
  {
    v1 = CSlideshowWorker::EstimatePersistCount(v12);
    goto LABEL_11;
  }
  v7[0] = 1800000;
  v7[1] = 0;
  v7[2] = 1000;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v2 = CSlideshowSettings::Load((CSlideshowSettings *)v7, 1);
  v3 = v8;
  if ( v2 >= 0 )
  {
    if ( !v8 )
      goto LABEL_11;
    _InterlockedIncrement((volatile signed __int32 *)v8);
    v4 = (int **)*((_DWORD *)v3 + 2);
    if ( v4 )
    {
      v5 = *v4;
      if ( v5 )
        v1 = *v5;
    }
    ++v1;
    CFileSource::Release(v3);
  }
  if ( v3 )
    CFileSource::Release(v3);
LABEL_11:
  if ( v12 )
    CSlideshowWorker::Release(v12);
  return v1;
}
