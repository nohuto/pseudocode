/*
 * XREFs of ?BindUpToInterface@@YGJPAUIShellItem@@PAPAU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x698D9761
 * Callers:
 *     ?_ConvertToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z @ 0x698D96EC (-_ConvertToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z.c)
 *     ?_ConvertToViewResultItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z @ 0x69AB16B3 (-_ConvertToViewResultItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z @ 0x69969DC5 (-_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge BindUpToInterface@<eax>(
        struct _ITEMIDLIST_RELATIVE *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IShellItem *a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *a5,
        void **a6)
{
  int v7; // esi
  int v8; // edi
  const struct _ITEMIDLIST_RELATIVE *v10; // [esp+0h] [ebp-2Ch]
  struct _ITEMIDLIST_RELATIVE *v11; // [esp+0h] [ebp-2Ch]
  struct _ITEMIDLIST_RELATIVE **v12; // [esp+4h] [ebp-28h]
  struct _ITEMIDLIST_RELATIVE **v13; // [esp+4h] [ebp-28h]
  int v14; // [esp+14h] [ebp-18h]
  int v15; // [esp+18h] [ebp-14h] BYREF
  void *v16; // [esp+1Ch] [ebp-10h] BYREF
  IUnknown *punk; // [esp+20h] [ebp-Ch] BYREF
  IUnknown *ppunk; // [esp+24h] [ebp-8h] BYREF

  v7 = 0;
  *a4 = 0;
  *(_DWORD *)a1 = 0;
  ppunk = 0;
  IUnknown_Set(&ppunk, a2);
  v8 = SHILClone(v10, v12);
  v14 = 0;
  while ( v8 >= 0 && ppunk && !v7 )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, struct IShellItem *, struct _ITEMIDLIST_RELATIVE **))ppunk->__vftable[1].QueryInterface)(
           ppunk->__vftable[1].QueryInterface,
           ppunk,
           0,
           &BHID_SFObject,
           a3,
           a4) >= 0 )
    {
      v14 = 1;
    }
    else
    {
      v8 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))ppunk->QueryInterface)(
             ppunk->QueryInterface,
             ppunk,
             &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v16);
      if ( v8 >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int *))(*(_DWORD *)v16 + 16))(
               *(_DWORD *)(*(_DWORD *)v16 + 16),
               v16,
               0,
               0,
               &v15);
        if ( v8 >= 0 )
          v8 = _ILCombineAndFree(a1, v11, v13);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
      }
    }
    punk = 0;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, IUnknown **))ppunk->__vftable[1].AddRef)(
      ppunk->__vftable[1].AddRef,
      ppunk,
      &punk);
    IUnknown_Set(&ppunk, punk);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&punk);
    v7 = v14;
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)&ppunk);
  if ( !v7 )
  {
    if ( v8 < 0 )
    {
LABEL_15:
      CoTaskMemFree(*(LPVOID *)a1);
      *(_DWORD *)a1 = 0;
      return v8;
    }
    v8 = -2147467262;
  }
  if ( v8 < 0 )
    goto LABEL_15;
  return v8;
}
