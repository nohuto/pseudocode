/*
 * XREFs of ?SetLocationSupported@@YGJPAUILocationDescription@@H@Z @ 0x69CA4544
 * Callers:
 *     _LibraryAddLocations@20 @ 0x69CA573F (_LibraryAddLocations@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IPropertyStore_SetBool@12 @ 0x69CBA384 (_IPropertyStore_SetBool@12.c)
 */

int __fastcall SetLocationSupported(int a1, int a2)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  v3 = (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a1 + 88))(
         *(_DWORD *)(*(_DWORD *)a1 + 88),
         a1,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = IPropertyStore_SetBool(v5, (unsigned int)&PKEY_IsLocationSupported, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
