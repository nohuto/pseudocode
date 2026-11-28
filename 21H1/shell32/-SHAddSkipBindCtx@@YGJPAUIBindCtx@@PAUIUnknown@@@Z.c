/*
 * XREFs of ?SHAddSkipBindCtx@@YGJPAUIBindCtx@@PAUIUnknown@@@Z @ 0x69A2AF18
 * Callers:
 *     ?BindCtx_AddSkipBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAU1@@Z @ 0x69A284F9 (-BindCtx_AddSkipBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAU1@@Z.c)
 *     ?_CFPBindCtx@@YGJPAUIUnknown@@W4ILCREATE_FLAGS@@PAPAUIBindCtx@@@Z @ 0x69AAB2E7 (-_CFPBindCtx@@YGJPAUIUnknown@@W4ILCREATE_FLAGS@@PAPAUIBindCtx@@@Z.c)
 *     ?SHCreateSkipBindCtx@@YGJPAUIUnknown@@PAPAUIBindCtx@@@Z @ 0x69B64F55 (-SHCreateSkipBindCtx@@YGJPAUIUnknown@@PAPAUIBindCtx@@@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z @ 0x69BB9927 (-_PreBindCtxHelper@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateCollectionFromSingleObject@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A293A3 (-CreateCollectionFromSingleObject@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __fastcall SHAddSkipBindCtx(int a1, int a2)
{
  IUnknown_vtbl *v4; // ecx
  int v5; // edi
  void *v6; // eax
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // ecx
  IUnknown_vtbl *v8; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-30h]
  const struct _GUID *v11; // [esp+0h] [ebp-30h]
  void **v12; // [esp+4h] [ebp-2Ch]
  void **v13; // [esp+4h] [ebp-2Ch]
  void *ppv; // [esp+14h] [ebp-1Ch] BYREF
  struct IUnknown v16; // [esp+18h] [ebp-18h] BYREF
  unsigned int v17; // [esp+1Ch] [ebp-14h] BYREF
  int v18; // [esp+20h] [ebp-10h]
  int v19; // [esp+24h] [ebp-Ch]
  int v20; // [esp+28h] [ebp-8h]

  v4 = *(IUnknown_vtbl **)a1;
  v16.__vftable = v4;
  if ( a2 )
  {
    v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), int, const wchar_t *, int))v16.__vftable[3].QueryInterface)(
           v4[3].QueryInterface,
           a1,
           L"Skip Binding CLSID",
           a2);
    if ( v5 >= 0 )
    {
      if ( GetObjectFromBindCtx(
             (int)L"SkipBindingCLSIDArray",
             a1,
             &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &ppv,
             v10,
             v12) >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv + 20))(
               *(_DWORD *)(*(_DWORD *)ppv + 20),
               ppv,
               a2);
        v6 = ppv;
LABEL_7:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
        return v5;
      }
      v5 = CreateCollectionFromSingleObject(a2, a2, &v16, v11, v13);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, int, const wchar_t *, IUnknown_vtbl *))(*(_DWORD *)a1 + 36))(
               *(_DWORD *)(*(_DWORD *)a1 + 36),
               a1,
               L"SkipBindingCLSIDArray",
               v16.__vftable);
        v6 = v16.__vftable;
        goto LABEL_7;
      }
    }
  }
  else
  {
    AddRef = v4[2].AddRef;
    v17 = 16;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v5 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), int, unsigned int *))v16.__vftable[2].AddRef)(
           AddRef,
           a1,
           &v17);
    if ( v5 >= 0 )
    {
      v8 = *(IUnknown_vtbl **)a1;
      v18 = 2;
      return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), int, unsigned int *))v8[2].QueryInterface)(
               v8[2].QueryInterface,
               a1,
               &v17);
    }
  }
  return v5;
}
