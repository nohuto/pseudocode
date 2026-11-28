/*
 * XREFs of ?_OnIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E530
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CIncludeInLibrary@@SGJPAUIShellItem@@PBUtagRECT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C9B4A3 (-s_CreateInstance@CIncludeInLibrary@@SGJPAUIShellItem@@PBUtagRECT@@PAUIUnknown@@ABU_GUID@@PAPAX@.c)
 */

HRESULT __stdcall _OnIncludeInLibrary(struct IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v3; // eax
  HRESULT v4; // edi
  const struct tagRECT *v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-30h]
  void **v8; // [esp+4h] [ebp-2Ch]
  unsigned int v9; // [esp+Ch] [ebp-24h] BYREF
  struct IUnknown ppv; // [esp+10h] [ebp-20h] BYREF
  struct IUnknown v11; // [esp+14h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-18h] BYREF
  unsigned int v13[4]; // [esp+1Ch] [ebp-14h] BYREF

  if ( a2 )
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, struct IUnknown *))a2->lpVtbl->GetItemAt)(
           a2->lpVtbl->GetItemAt,
           a2,
           0,
           &v11);
  else
    v3 = IUnknown_QueryCurrentItem(punk, &v11, v7, v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = IUnknown_QueryService(punk, &IID_ICommandButtonInfo, &_GUID_8a49a5ea_5e80_46d0_8506_285496e4592e, &ppvOut);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 12))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 12),
             ppvOut,
             &v9);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 20))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 20),
               ppvOut,
               v13);
        if ( v4 >= 0 )
        {
          v4 = CIncludeInLibrary::s_CreateInstance((struct IShellItem *)punk, v5, &ppv, v7, v8);
          if ( v4 >= 0 )
          {
            v4 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, unsigned int))ppv.QueryInterface + 3))(
                   *((_DWORD *)ppv.QueryInterface + 3),
                   ppv.__vftable,
                   v9);
            (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))ppv.QueryInterface + 2))(
              *((_DWORD *)ppv.QueryInterface + 2),
              ppv.__vftable);
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v11.QueryInterface + 2))(
      *((_DWORD *)v11.QueryInterface + 2),
      v11.__vftable);
  }
  return v4;
}
