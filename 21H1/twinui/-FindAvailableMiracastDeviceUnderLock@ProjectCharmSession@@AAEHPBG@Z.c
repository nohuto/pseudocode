/*
 * XREFs of ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEHPBG@Z @ 0x10373C50
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEJPAUDeviceDisplayItem@@@Z @ 0x103736A2 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEJPAUDeviceDisplayItem@@@Z.c)
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEXPBG@Z @ 0x1037422A (-RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEXPBG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
        ProjectCharmSession *this,
        const WCHAR *lpString2)
{
  int v3; // esi
  int v4; // edi

  v3 = 0;
  v4 = -1;
  if ( *((_DWORD *)this + 22) )
  {
    while ( CompareStringOrdinal((LPCWCH)(*(_DWORD *)(*((_DWORD *)this + 21) + 4 * v3) + 16), -1, lpString2, -1, 1) != 2 )
    {
      if ( (unsigned int)++v3 >= *((_DWORD *)this + 22) )
        return v4;
    }
    return v3;
  }
  return v4;
}
