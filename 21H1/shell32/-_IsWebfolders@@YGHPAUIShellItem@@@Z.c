/*
 * XREFs of ?_IsWebfolders@@YGHPAUIShellItem@@@Z @ 0x69A0EFBC
 * Callers:
 *     ?CreateStorageHandlerViaMoniker@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z @ 0x69C3C4EC (-CreateStorageHandlerViaMoniker@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2 (-SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall _IsWebfolders(void *this)
{
  int v1; // edi
  int v2; // ebx
  size_t v4; // [esp-4h] [ebp-2Ch]
  const struct _GUID *v5; // [esp+0h] [ebp-28h]
  void **v6; // [esp+4h] [ebp-24h]
  struct IShellItem ppv; // [esp+Ch] [ebp-1Ch] BYREF
  void *v8; // [esp+10h] [ebp-18h] BYREF
  GUID Buf1; // [esp+14h] [ebp-14h] BYREF

  v1 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)this + 16))(
         *(_DWORD *)(*(_DWORD *)this + 16),
         this,
         &v8);
  if ( v2 >= 0 )
  {
    if ( SHGetTargetItem(&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (int)v8, &ppv, v5, v6) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      v2 = (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, void **))ppv.lpVtbl->QueryInterface + 4))(
             *((_DWORD *)ppv.lpVtbl->QueryInterface + 4),
             ppv.lpVtbl,
             &v8);
      (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))ppv.lpVtbl->QueryInterface + 2))(
        *((_DWORD *)ppv.lpVtbl->QueryInterface + 2),
        ppv.lpVtbl);
    }
    if ( v2 >= 0 )
    {
      if ( GetItemNamespaceCLSID((_DWORD **)v8, &Buf1) >= 0 )
      {
        LODWORD(v4) = 16;
        if ( !memcmp(&Buf1, dword_69875B14, v4) )
          v1 = 1;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return v1;
}
