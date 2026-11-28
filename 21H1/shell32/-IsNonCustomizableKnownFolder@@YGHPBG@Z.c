/*
 * XREFs of ?IsNonCustomizableKnownFolder@@YGHPBG@Z @ 0x698DBF9D
 * Callers:
 *     ?IsItemCustomizable@@YGHPAUIShellItem@@@Z @ 0x698DBE20 (-IsItemCustomizable@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsNonCustomizableKnownFolder(void *this)
{
  void *ppv; // [esp+Ch] [ebp-24h] BYREF
  void *v4; // [esp+10h] [ebp-20h] BYREF
  void *v5; // [esp+14h] [ebp-1Ch] BYREF
  PROPVARIANT propvarIn; // [esp+18h] [ebp-18h] BYREF
  BOOL pfRet; // [esp+28h] [ebp-8h] BYREF

  pfRet = 0;
  if ( SHCoCreateInstance(0, &CLSID_KnownFolderManager, 0, &_GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, void **))(*(_DWORD *)ppv + 40))(
           *(_DWORD *)(*(_DWORD *)ppv + 40),
           ppv,
           this,
           0,
           &v4) >= 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v4)(
             **(_DWORD **)v4,
             v4,
             &_GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d,
             &v5) >= 0 )
      {
        memset(&propvarIn, 0, sizeof(propvarIn));
        if ( (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v5 + 12))(
               *(_DWORD *)(*(_DWORD *)v5 + 12),
               v5,
               L"NoCustomize",
               &propvarIn) >= 0 )
        {
          PropVariantToBoolean(&propvarIn, &pfRet);
          PropVariantClear(&propvarIn);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return pfRet;
}
