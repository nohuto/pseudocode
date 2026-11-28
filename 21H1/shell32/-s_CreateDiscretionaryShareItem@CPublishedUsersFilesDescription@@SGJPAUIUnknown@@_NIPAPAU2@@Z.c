/*
 * XREFs of ?s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SGJPAUIUnknown@@_NIPAPAU2@@Z @ 0x69C511E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CPublishedItem_CreateInstance@12 @ 0x69C51BD2 (_CPublishedItem_CreateInstance@12.c)
 */

int __stdcall CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem(
        struct IUnknown *a1,
        bool a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-14h] BYREF
  LPVOID pv; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  void *v9; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
         &v9);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v9)(
             **(_DWORD **)v9,
             v9,
             &_GUID_d384fb71_bf0f_4c28_90f5_0faa59f8331f,
             &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v6 + 12))(
               *(_DWORD *)(*(_DWORD *)v6 + 12),
               v6,
               &pv);
        if ( v4 >= 0 )
        {
          v4 = CPublishedItem_CreateInstance(&ppv);
          if ( v4 >= 0 )
          {
            v4 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v9 + 60))(
                   *(_DWORD *)(*(_DWORD *)v9 + 60),
                   v9,
                   ppv);
            if ( v4 >= 0 )
              v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IUnknown **))ppv)(
                     **(_DWORD **)ppv,
                     ppv,
                     &_GUID_00000000_0000_0000_c000_000000000046,
                     a4);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
    }
    else
    {
      if ( (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 68))(*(_DWORD *)(*(_DWORD *)v9 + 68), v9) )
        v4 = -2147467259;
      else
        v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, struct IUnknown **))(*(_DWORD *)v9 + 56))(
               *(_DWORD *)(*(_DWORD *)v9 + 56),
               v9,
               a3,
               &_GUID_00000000_0000_0000_c000_000000000046,
               a4);
      if ( v4 < 0 )
        v4 = -2147319765;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v4;
}
