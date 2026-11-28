/*
 * XREFs of ?s_CreateFromShellItemArray@CFileSource@@SGJPAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA369
 * Callers:
 *     ?SetSlideshow@CModifiedState@@QAEJPAUIShellItemArray@@@Z @ 0x69C891F6 (-SetSlideshow@CModifiedState@@QAEJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA49F (-s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z.c)
 */

HRESULT __usercall CFileSource::s_CreateFromShellItemArray@<eax>(
        struct _ITEMIDLIST_ABSOLUTE *a1@<edx>,
        int a2@<ecx>,
        struct IShellItemArray *a3@<esi>)
{
  HRESULT v4; // edi
  struct CFileSource **v6; // [esp+0h] [ebp-20h]
  int v7; // [esp+8h] [ebp-18h] BYREF
  IUnknown *v8; // [esp+Ch] [ebp-14h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v9; // [esp+10h] [ebp-10h]
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+18h] [ebp-8h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-4h] BYREF

  v11 = 0;
  v9 = a1;
  *(_DWORD *)a1 = 0;
  v4 = -2147024809;
  if ( a2 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 28))(
           *(_DWORD *)(*(_DWORD *)a2 + 28),
           a2,
           &v11) >= 0 )
    {
      if ( v11 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, IUnknown **))(*(_DWORD *)a2 + 32))(
               *(_DWORD *)(*(_DWORD *)a2 + 32),
               a2,
               0,
               &punk);
        if ( v4 >= 0 )
        {
          if ( v11 == 1
            && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, int *))punk->__vftable[2].QueryInterface)(
                 punk->__vftable[2].QueryInterface,
                 punk,
                 0x20000000,
                 &v7) >= 0
            && (v7 & 0x20000000) != 0 )
          {
            v4 = SHGetIDListFromObject(punk, &ppidl);
            if ( v4 >= 0 )
            {
              v4 = CFileSource::s_CreateFromShellItems(v9, a3, v6);
              CoTaskMemFree(ppidl);
            }
          }
          else
          {
            v4 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, IUnknown **))punk->__vftable[1].AddRef)(
                   punk->__vftable[1].AddRef,
                   punk,
                   &v8);
            if ( v4 >= 0 )
            {
              v4 = SHGetIDListFromObject(v8, &ppidl);
              if ( v4 >= 0 )
              {
                v4 = CFileSource::s_CreateFromShellItems(v9, a3, v6);
                CoTaskMemFree(ppidl);
              }
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v8->Release)(v8->Release, v8);
            }
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
      }
    }
  }
  return v4;
}
