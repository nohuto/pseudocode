/*
 * XREFs of ??_GAppList@GamingAudio@@UAEPAXI@Z @ 0x1026CA40
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppList@GamingAudio@@UAE@XZ @ 0x1026C158 (--1AppList@GamingAudio@@UAE@XZ.c)
 */

GamingAudio::AppList *__thiscall GamingAudio::AppList::`scalar deleting destructor'(
        GamingAudio::AppList *this,
        char a2)
{
  GamingAudio::AppList::~AppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
