/*
 * XREFs of ??_ESessionInfoItem@GamingAudio@@UAEPAXI@Z @ 0x10278AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SessionInfoItem@GamingAudio@@UAE@XZ @ 0x102787D3 (--1SessionInfoItem@GamingAudio@@UAE@XZ.c)
 */

GamingAudio::SessionInfoItem *__thiscall GamingAudio::SessionInfoItem::`vector deleting destructor'(
        GamingAudio::SessionInfoItem *this,
        char a2)
{
  GamingAudio::SessionInfoItem::~SessionInfoItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
