/*
 * XREFs of _IsDefaultPublicSaveLocation@4 @ 0x69CA5021
 * Callers:
 *     _HasDefaultSaveLocation@8 @ 0x69CA4F81 (_HasDefaultSaveLocation@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IPropertyStore_GetBool@12 @ 0x69CBA2CD (_IPropertyStore_GetBool@12.c)
 */

int __thiscall IsDefaultPublicSaveLocation(void *this)
{
  int v1; // edi
  int (__thiscall *v2)(_DWORD, void *, GUID *, void **); // ecx
  int v5; // [esp+8h] [ebp-Ch] BYREF
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v1 = 0;
  v2 = *(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)this + 88);
  v5 = 0;
  if ( v2(v2, this, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v6) >= 0 )
  {
    IPropertyStore_GetBool(v6, (unsigned int)&PKEY_IsDefaultNonOwnerSaveLocation, (int)&v5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    return v5;
  }
  return v1;
}
