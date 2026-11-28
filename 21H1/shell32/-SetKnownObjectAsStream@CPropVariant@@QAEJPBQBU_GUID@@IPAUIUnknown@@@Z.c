/*
 * XREFs of ?SetKnownObjectAsStream@CPropVariant@@QAEJPBQBU_GUID@@IPAUIUnknown@@@Z @ 0x69B69C5C
 * Callers:
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAUIPropertyStore@@@Z @ 0x69B69EED (-_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_.c)
 *     ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAUIPropertyStore@@@Z @ 0x69C630AA (-_CreateItemPropertyStore@CHomeGroupUserFolder@@AAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsExpectedCLSID@CPropVariant@@AAE_NPBQBU_GUID@@IABU2@@Z @ 0x69B6A9EE (-_IsExpectedCLSID@CPropVariant@@AAE_NPBQBU_GUID@@IABU2@@Z.c)
 */

HRESULT __thiscall CPropVariant::SetKnownObjectAsStream(
        CPropVariant *this,
        struct _GUID **a2,
        unsigned int a3,
        struct IUnknown *a4)
{
  HRESULT v5; // edi
  CPropVariant *v6; // ecx
  LPSTREAM v7; // ecx
  LPSTREAM ppstm; // [esp+38h] [ebp-1Ch] BYREF
  void *v10; // [esp+3Ch] [ebp-18h] BYREF
  struct _GUID pv; // [esp+40h] [ebp-14h] BYREF

  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a4->QueryInterface)(
         a4->QueryInterface,
         a4,
         &_GUID_00000109_0000_0000_c000_000000000046,
         &v10);
  if ( v5 >= 0 )
  {
    v5 = CreateStreamOnHGlobal(0, 1, &ppstm);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, struct _GUID *))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             &pv);
      if ( v5 >= 0 )
      {
        if ( CPropVariant::_IsExpectedCLSID(v6, (const struct _GUID *const *)a2, (unsigned int)v6, &pv) )
        {
          v5 = IStream_Write(ppstm, &pv, 0x10u);
          if ( v5 >= 0 )
          {
            v5 = (*(int (__thiscall **)(_DWORD, void *, LPSTREAM, int))(*(_DWORD *)v10 + 24))(
                   *(_DWORD *)(*(_DWORD *)v10 + 24),
                   v10,
                   ppstm,
                   1);
            if ( v5 >= 0 )
            {
              v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), LPSTREAM, _DWORD, _DWORD, _DWORD, _DWORD))ppstm->Seek)(
                     ppstm->Seek,
                     ppstm,
                     0,
                     0,
                     0,
                     0);
              if ( v5 >= 0 )
              {
                v7 = ppstm;
                *((_DWORD *)this + 2) = ppstm;
                *(_WORD *)this = 66;
                ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPSTREAM))v7->AddRef)(v7->AddRef, v7);
              }
            }
          }
        }
        else
        {
          v5 = -2147024809;
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPSTREAM))ppstm->Release)(ppstm->Release, ppstm);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v5;
}
