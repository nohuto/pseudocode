/*
 * XREFs of ??_GCAppListTileFactory@@UAEPAXI@Z @ 0x102B37B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

CAppListTileFactory *__thiscall CAppListTileFactory::`scalar deleting destructor'(CAppListTileFactory *this, char a2)
{
  _DWORD **v3; // ebx

  v3 = (_DWORD **)*((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3[4] + 8))(*(_DWORD *)(*v3[4] + 8), v3[4]);
    operator delete(v3);
  }
  if ( *((int *)this + 5) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_DUIresmgrTileUIFactory);
    *((_DWORD *)this + 5) = -2147024875;
  }
  *((_DWORD *)this + 4) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
