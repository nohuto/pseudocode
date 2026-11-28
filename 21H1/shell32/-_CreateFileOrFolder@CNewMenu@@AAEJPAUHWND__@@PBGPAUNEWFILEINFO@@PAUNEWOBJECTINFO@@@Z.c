/*
 * XREFs of ?_CreateFileOrFolder@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C79FFA
 * Callers:
 *     ?_CreateItem@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A457 (-_CreateItem@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropertiesFromClient@CNewMenu@@AAEJPAUIPropertyChangeArray@@@Z @ 0x69C7B26A (-_GetPropertiesFromClient@CNewMenu@@AAEJPAUIPropertyChangeArray@@@Z.c)
 */

HRESULT __userpurge CNewMenu::_CreateFileOrFolder@<eax>(
        CNewMenu *this@<ecx>,
        int a2@<esi>,
        HWND a3,
        const unsigned __int16 *a4,
        struct IPropertyChangeArray *a5,
        struct NEWOBJECTINFO *a6)
{
  int v7; // edx
  HRESULT v8; // edi
  HRESULT result; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-20h]
  void **v11; // [esp+4h] [ebp-1Ch]
  void *ppv; // [esp+Ch] [ebp-14h] BYREF
  struct IPropertyChangeArray *v13; // [esp+10h] [ebp-10h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v15; // [esp+18h] [ebp-8h] BYREF

  *((_DWORD *)this + 21) = a6;
  *((_DWORD *)this + 20) = a5;
  *((_DWORD *)this + 19) = a3;
  v7 = *((_DWORD *)a6 + 2);
  v13 = a5;
  v8 = SHCreateFileOperation(((v7 & 0x40) << 22) | 0x254, (int)a3, a2, a3, (unsigned int)&punk, v10, v11);
  if ( v8 >= 0 )
  {
    IUnknown_SetSite(punk, *((IUnknown **)this + 2));
    v8 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, char *, unsigned int *, int))punk->__vftable[1].QueryInterface)(
           punk->__vftable[1].QueryInterface,
           punk,
           this != 0 ? (char *)this + 20 : 0,
           &v15,
           a2);
    if ( v8 < 0 )
    {
LABEL_14:
      IUnknown_SetSite(punk, 0);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      goto LABEL_15;
    }
    v8 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 10), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v8 < 0 )
    {
LABEL_13:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int))punk->__vftable[1].AddRef)(
        punk->__vftable[1].AddRef,
        punk,
        v15);
      goto LABEL_14;
    }
    v8 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, void *, int, const unsigned __int16 *, struct IPropertyChangeArrayVtbl *, _DWORD))punk->__vftable[6].Release)(
           punk->__vftable[6].Release,
           punk,
           ppv,
           v13->lpVtbl == (struct IPropertyChangeArrayVtbl *)5 ? 16 : 128,
           a4,
           v13[1].lpVtbl,
           0);
    if ( v8 >= 0 )
    {
      if ( v13->lpVtbl == (struct IPropertyChangeArrayVtbl *)5 )
      {
LABEL_10:
        if ( v8 >= 0 )
          v8 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *))punk->__vftable[7].QueryInterface)(
                 punk->__vftable[7].QueryInterface,
                 punk);
        goto LABEL_12;
      }
      v13 = 0;
      v8 = PSCreatePropertyChangeArray(0, 0, 0, 0, &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v13);
      if ( v8 >= 0 )
      {
        if ( !CNewMenu::_GetPropertiesFromClient(this, v13) )
          v8 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IPropertyChangeArray *))punk->__vftable[2].Release)(
                 punk->__vftable[2].Release,
                 punk,
                 v13);
        ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyChangeArray *), struct IPropertyChangeArray *))v13->lpVtbl->Release)(
          v13->lpVtbl->Release,
          v13);
        goto LABEL_10;
      }
    }
LABEL_12:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    goto LABEL_13;
  }
LABEL_15:
  result = v8;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  return result;
}
