/*
 * XREFs of ?_IsAppLocationsExpanded@CProperTreeHost@@AAE_NXZ @ 0x698B71F2
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698B7620 (-SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AAEJXZ @ 0x698B7FC8 (-_SaveSettings@CProperTreeModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AAEJXZ @ 0x698B77A3 (-_MaybeGetAppLocations@CProperTreeHost@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CProperTreeHost::_IsAppLocationsExpanded(CProperTreeHost *this)
{
  BOOL v2; // ebx
  int (__thiscall *v3)(_DWORD, _DWORD, _DWORD, int, int *); // ecx
  IPropertyBag *v4; // ecx
  IPropertyBag *v6; // eax
  BOOL value; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h] BYREF

  v2 = 1;
  if ( *((_DWORD *)this + 64) && CProperTreeHost::_MaybeGetAppLocations(this) >= 0 )
  {
    if ( *((_BYTE *)this + 262)
      && (v3 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int *))(**((_DWORD **)this + 64) + 48),
          v3(v3, *((_DWORD *)this + 64), *((_DWORD *)this + 82), 2, &v8) >= 0) )
    {
      v4 = (IPropertyBag *)*((_DWORD *)this + 74);
      LOBYTE(v2) = v8 == 2;
      if ( v4 )
        PSPropertyBag_WriteBOOL(v4, L"NavPane_IsAppLocationsExpanded", v2);
    }
    else
    {
      v6 = (IPropertyBag *)*((_DWORD *)this + 74);
      if ( v6 )
      {
        if ( PSPropertyBag_ReadBOOL(v6, L"NavPane_IsAppLocationsExpanded", &value) >= 0 )
          v2 = value;
        LOBYTE(v2) = v2;
      }
    }
  }
  return v2;
}
