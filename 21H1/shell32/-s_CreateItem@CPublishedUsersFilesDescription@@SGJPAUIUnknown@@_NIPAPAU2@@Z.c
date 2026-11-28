/*
 * XREFs of ?s_CreateItem@CPublishedUsersFilesDescription@@SGJPAUIUnknown@@_NIPAPAU2@@Z @ 0x69C513F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CPublishedItem_CreateInstance@12 @ 0x69C51BD2 (_CPublishedItem_CreateInstance@12.c)
 */

int __stdcall CPublishedUsersFilesDescription::s_CreateItem(
        struct IUnknown *a1,
        bool a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  int v4; // edi
  int v5; // eax
  void *v7; // [esp+Ch] [ebp-14h] BYREF
  LPVOID pv; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  void *v10; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
         &v10);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)v10;
    if ( a2 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))v5)(
             *(_DWORD *)v5,
             v10,
             &_GUID_d384fb71_bf0f_4c28_90f5_0faa59f8331f,
             &v7);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               &pv);
        if ( v4 >= 0 )
        {
          v4 = CPublishedItem_CreateInstance(&ppv);
          if ( v4 >= 0 )
          {
            v4 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v10 + 44))(
                   *(_DWORD *)(*(_DWORD *)v10 + 44),
                   v10,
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
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
    }
    else
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, struct IUnknown **))(v5 + 40))(
             *(_DWORD *)(v5 + 40),
             v10,
             a3,
             &_GUID_00000000_0000_0000_c000_000000000046,
             a4);
      if ( v4 < 0 )
        v4 = -2147319765;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v4;
}
