/*
 * XREFs of ?_InitAppStoreCheck@AppInfo@@AAEXXZ @ 0x103FF9C6
 * Callers:
 *     ?_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x103FFF50 (-_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall AppInfo::_InitAppStoreCheck(AppInfo *this)
{
  HLOCAL hMem; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 19) && (int)GetApplicationURL(*((_DWORD *)this + 19), &hMem) >= 0 )
  {
    if ( hMem )
    {
      LocalFree(hMem);
      *((_DWORD *)this + 29) = 1;
    }
  }
}
