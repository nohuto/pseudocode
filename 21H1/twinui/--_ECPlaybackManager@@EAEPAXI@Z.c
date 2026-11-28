/*
 * XREFs of ??_ECPlaybackManager@@EAEPAXI@Z @ 0x1033D5D2
 * Callers:
 *     ??_ECPlaybackManager@@GBE@AEPAXI@Z @ 0x101606A0 (--_ECPlaybackManager@@GBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CPlaybackManager@@EAE@XZ @ 0x1033D4CC (--1CPlaybackManager@@EAE@XZ.c)
 */

CPlaybackManager *__thiscall CPlaybackManager::`vector deleting destructor'(CPlaybackManager *this, char a2)
{
  CPlaybackManager::~CPlaybackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
