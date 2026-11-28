/*
 * XREFs of ?GetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA_NXZ @ 0x1800FB100
 * Callers:
 *     <none>
 * Callees:
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800C250C (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18012BC64 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::GetValue(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this)
{
  int v1; // ebx
  int v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+40h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+20h] BYREF

  v1 = 0;
  ppv = 0LL;
  if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv) >= 0 )
  {
    v3 = 0;
    v4 = 0;
    if ( ppv )
    {
      (*(void (__fastcall **)(LPVOID, int *, int *))(*(_QWORD *)ppv + 120LL))(ppv, &v3, &v4);
      v1 = v3;
    }
    LOBYTE(v1) = v1 == 1;
  }
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
  return v1;
}
