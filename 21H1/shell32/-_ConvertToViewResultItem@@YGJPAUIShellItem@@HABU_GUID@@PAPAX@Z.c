/*
 * XREFs of ?_ConvertToViewResultItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z @ 0x69AB16B3
 * Callers:
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?BindUpToInterface@@YGJPAUIShellItem@@PAPAU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x698D9761 (-BindUpToInterface@@YGJPAUIShellItem@@PAPAU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _ConvertToViewResultItem@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IShellItem *a3,
        _DWORD *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v6; // edi
  IUnknown *v7; // esi
  int v8; // ebx
  const struct _GUID *v10; // [esp+0h] [ebp-2Ch]
  void **v11; // [esp+4h] [ebp-28h]
  LPVOID pv; // [esp+18h] [ebp-14h] BYREF
  void *v15; // [esp+1Ch] [ebp-10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v16; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v17; // [esp+24h] [ebp-8h] BYREF

  v6 = 0;
  *a4 = 0;
  v7 = a2;
  v8 = BindUpToInterface(
         (struct _ITEMIDLIST_RELATIVE *)&pv,
         a2,
         (struct IShellItem *)&_GUID_50bc72da_9633_47cb_80ac_727661fb9b9f,
         &v16,
         v10,
         v11);
  if ( v8 < 0 )
  {
    v6 = 1;
  }
  else
  {
    v8 = (**(int (__thiscall ***)(_DWORD, struct _ITEMIDLIST_RELATIVE *, GUID *, void **))v16)(
           **(_DWORD **)v16,
           v16,
           &_GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
           &v15);
    if ( v8 >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15 + 16))(
             *(_DWORD *)(*(_DWORD *)v15 + 16),
             v15,
             &v17) >= 0
        && v17 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, struct _ITEMIDLIST_RELATIVE *, LPVOID, int, GUID *, _DWORD *))(*(_DWORD *)v16 + 12))(
               *(_DWORD *)(*(_DWORD *)v16 + 12),
               v16,
               pv,
               a1,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
      }
      else
      {
        v6 = 1;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    CoTaskMemFree(pv);
    (*(void (__thiscall **)(_DWORD, struct _ITEMIDLIST_RELATIVE *))(*(_DWORD *)v16 + 8))(
      *(_DWORD *)(*(_DWORD *)v16 + 8),
      v16);
    v7 = a2;
  }
  if ( v6 )
    return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, _DWORD *))v7->QueryInterface)(
             v7->QueryInterface,
             a2,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  return v8;
}
