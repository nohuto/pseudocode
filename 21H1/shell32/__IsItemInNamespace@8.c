/*
 * XREFs of __IsItemInNamespace@8 @ 0x69CA630B
 * Callers:
 *     _ShouldAllowLibraryEditing@8 @ 0x69CA5E34 (_ShouldAllowLibraryEditing@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall _IsItemInNamespace(void *this)
{
  BOOL v1; // edi
  const struct _GUID *v3; // [esp+0h] [ebp-28h]
  const struct _GUID *v4; // [esp+4h] [ebp-24h]
  void *v5; // [esp+Ch] [ebp-1Ch] BYREF
  void *v6; // [esp+10h] [ebp-18h] BYREF
  _BYTE v7[16]; // [esp+14h] [ebp-14h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)this + 16))(
         *(_DWORD *)(*(_DWORD *)this + 16),
         this,
         &v5) >= 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v5)(
           **(_DWORD **)v5,
           v5,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v6) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _BYTE *))(*(_DWORD *)v6 + 56))(
             *(_DWORD *)(*(_DWORD *)v6 + 56),
             v6,
             &PKEY_NamespaceCLSID,
             v7) >= 0 )
        v1 = IsEqualGUID(v3, v4) != 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v1;
}
