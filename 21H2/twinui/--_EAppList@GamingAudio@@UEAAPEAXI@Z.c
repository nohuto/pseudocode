/*
 * XREFs of ??_EAppList@GamingAudio@@UEAAPEAXI@Z @ 0x1802436B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppList@GamingAudio@@UEAA@XZ @ 0x180242B50 (--1AppList@GamingAudio@@UEAA@XZ.c)
 */

GamingAudio::AppList *__fastcall GamingAudio::AppList::`vector deleting destructor'(
        GamingAudio::AppList *this,
        struct GamingAudio::SessionInfoItem *a2)
{
  char v2; // bl

  v2 = (char)a2;
  GamingAudio::AppList::~AppList(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
