/*
 * XREFs of _CreateLinkFromItem@24 @ 0x69A864F0
 * Callers:
 *     ?SetItem@CPublishedItem@@UAGJPAUIShellItem@@@Z @ 0x69C4EB10 (-SetItem@CPublishedItem@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4 (-GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SetLinkFlags@12 @ 0x69A86847 (_SetLinkFlags@12.c)
 */

HRESULT __stdcall CreateLinkFromItem(int a1, int **a2, int a3, int a4, int a5, _DWORD *a6)
{
  struct IShellItem *v6; // ecx
  HRESULT v7; // edi
  HRESULT v8; // edi
  const struct _GUID *v10; // [esp+0h] [ebp-24h]
  void **v11; // [esp+4h] [ebp-20h]
  IUnknown *punk; // [esp+14h] [ebp-10h] BYREF
  void *ppv; // [esp+18h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-8h] BYREF

  *a6 = 0;
  v7 = SHCoCreateInstance(0, &CLSID_ShellLink, 0, &_GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  if ( v7 >= 0 )
  {
    if ( a4 )
      v7 = SetLinkFlags(ppv, a4);
    if ( v7 >= 0 )
    {
      if ( (ppidl = 0, a1 == 1)
        && GetUnaliasedItem(a2, v6, (struct IBindCtx *)&punk, v10, v11) >= 0
        && (v8 = SHGetIDListFromObject(punk, &ppidl),
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk),
            v8 >= 0)
        || (v7 = SHGetIDListFromObject((IUnknown *)a2, &ppidl), v7 >= 0) )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, LPITEMIDLIST))(*(_DWORD *)ppv + 20))(
               *(_DWORD *)(*(_DWORD *)ppv + 20),
               ppv,
               ppidl);
        if ( v7 >= 0 )
          v7 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))ppv)(**(_DWORD **)ppv, ppv, a5, a6);
        CoTaskMemFree(ppidl);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
