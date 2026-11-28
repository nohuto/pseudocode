/*
 * XREFs of ?s_CreateUsersFilesDescription@CPublishedMessage@@SGJPAUIUnknown@@_NIPAPAU2@@Z @ 0x69C517E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CPublishedUsersFilesDescription_CreateInstance@12 @ 0x69C51CDD (_CPublishedUsersFilesDescription_CreateInstance@12.c)
 */

int __stdcall CPublishedMessage::s_CreateUsersFilesDescription(
        struct IUnknown *a1,
        bool a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  int v4; // edi
  int v5; // eax
  int v6; // eax
  LPVOID pv; // [esp+Ch] [ebp-14h] BYREF
  void *ppv; // [esp+10h] [ebp-10h] BYREF
  void *v10; // [esp+14h] [ebp-Ch] BYREF
  void *v11; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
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
             &v11);
      if ( v4 < 0 )
      {
LABEL_15:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        return v4;
      }
      v4 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v11 + 12))(
             *(_DWORD *)(*(_DWORD *)v11 + 12),
             v11,
             &pv);
      if ( v4 >= 0 )
      {
        v4 = CPublishedUsersFilesDescription_CreateInstance(&ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v10 + 20))(
                 *(_DWORD *)(*(_DWORD *)v10 + 20),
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
    }
    else
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(v5 + 16))(
             *(_DWORD *)(v5 + 16),
             v10,
             a3,
             &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             &v11);
      v4 = v6;
      if ( v6 < 0 )
      {
        if ( v6 == -2147024809 )
          v4 = -2147319765;
        goto LABEL_15;
      }
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IUnknown **))v11)(
             **(_DWORD **)v11,
             v11,
             &_GUID_00000000_0000_0000_c000_000000000046,
             a4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    goto LABEL_15;
  }
  return v4;
}
