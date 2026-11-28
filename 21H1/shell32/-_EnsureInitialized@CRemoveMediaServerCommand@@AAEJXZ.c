/*
 * XREFs of ?_EnsureInitialized@CRemoveMediaServerCommand@@AAEJXZ @ 0x69A9CC3F
 * Callers:
 *     ?GetState@CRemoveMediaServerCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A990B0 (-GetState@CRemoveMediaServerCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CRemoveMediaServerCommand::_EnsureInitialized(CRemoveMediaServerCommand *this)
{
  HRESULT Instance; // ecx

  Instance = 0;
  if ( !*((_BYTE *)this + 68) )
  {
    Instance = CoCreateInstance(
                 (const IID *const)((char *)this + 72),
                 0,
                 1u,
                 &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 (LPVOID *)this + 16);
    if ( Instance >= 0 )
      *((_BYTE *)this + 68) = 1;
  }
  return Instance;
}
