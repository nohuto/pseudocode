/*
 * XREFs of ?_GetLocationName@CTryHarderFactory@@AAEXPAPAG@Z @ 0x69A8C919
 * Callers:
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AAEJPAUIObjectCollection@@HPAH@Z @ 0x69A8C180 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AAEJPAUIObjectCollection@@HPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AAEXPAUIShellFolder3@@PAPAG@Z @ 0x69A8C989 (-_GetNameFromDBFolder@CTryHarderFactory@@AAEXPAUIShellFolder3@@PAPAG@Z.c)
 */

void __thiscall CTryHarderFactory::_GetLocationName(CTryHarderFactory *this, unsigned __int16 **a2)
{
  int v2; // ecx
  CTryHarderFactory *v3; // ecx
  struct IShellFolder3 *v4; // [esp+4h] [ebp-8h] BYREF

  *a2 = 0;
  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, struct IShellFolder3 **))(*(_DWORD *)v2 + 12))(
           *(_DWORD *)(*(_DWORD *)v2 + 12),
           v2,
           0,
           &BHID_SFObject,
           &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v4) >= 0 )
    {
      CTryHarderFactory::_GetNameFromDBFolder(v3, v4, a2);
      (*(void (__thiscall **)(_DWORD, struct IShellFolder3 *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
}
