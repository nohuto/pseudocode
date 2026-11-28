/*
 * XREFs of _SHGetCachedPrivateProfile@12 @ 0x69A10758
 * Callers:
 *     _SHGetSetFolderCustomSettings@12 @ 0x69A109A0 (_SHGetSetFolderCustomSettings@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall SHGetCachedPrivateProfile(void *this, _DWORD *a2)
{
  HRESULT v3; // edi
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  v3 = SHCoCreateInstance(0, &CLSID_PrivateProfile, 0, &IID_ICachedPrivateProfile, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, void *, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           this,
           0x100000);
    if ( v3 >= 0 )
      v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &IID_ICachedPrivateProfile,
             a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
