/*
 * XREFs of ?IsUnsupportedLocation@@YGHPAUILocationDescription@@@Z @ 0x69AB009D
 * Callers:
 *     ?GetUnsupportedPropFromLibrary@@YG?AW4NONINDEXEDPROP@@PAUILibraryDescription@@@Z @ 0x69AAFC77 (-GetUnsupportedPropFromLibrary@@YG-AW4NONINDEXEDPROP@@PAUILibraryDescription@@@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@HPAUtagPROPVARIANT@@@Z @ 0x69BFD091 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@H.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AllowFullLibraryExperience@@YGHXZ @ 0x69AAEF16 (-AllowFullLibraryExperience@@YGHXZ.c)
 */

BOOL __thiscall IsUnsupportedLocation(void *this)
{
  BOOL v2; // edi
  void *v4; // [esp+Ch] [ebp-1Ch] BYREF
  PROPVARIANT propvarIn; // [esp+10h] [ebp-18h] BYREF

  v2 = AllowFullLibraryExperience();
  if ( v2
    && (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)this + 88))(
         *(_DWORD *)(*(_DWORD *)this + 88),
         this,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v4) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v4 + 20))(
           *(_DWORD *)(*(_DWORD *)v4 + 20),
           v4,
           &PKEY_IsLocationSupported,
           &propvarIn) >= 0 )
    {
      v2 = PropVariantToBooleanWithDefault(&propvarIn, 1);
      PropVariantClear(&propvarIn);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return !v2;
}
