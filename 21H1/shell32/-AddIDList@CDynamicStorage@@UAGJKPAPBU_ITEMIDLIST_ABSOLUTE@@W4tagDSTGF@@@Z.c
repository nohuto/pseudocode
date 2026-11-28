/*
 * XREFs of ?AddIDList@CDynamicStorage@@UAGJKPAPBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x69B9E2A0
 * Callers:
 *     ?CreateStream@CDynamicStorage@@UAGJPBGKKKPAPAUIStream@@@Z @ 0x69B9E420 (-CreateStream@CDynamicStorage@@UAGJPBGKKKPAPAUIStream@@@Z.c)
 *     ?Load@CDynamicStorage@@UAGJPAUIStorage@@@Z @ 0x69B9E620 (-Load@CDynamicStorage@@UAGJPAUIStorage@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InsertItem@CDynamicStorage@@AAEJPBGPAUIShellItem@@W4tagDSTGF@@@Z @ 0x69B9F004 (-_InsertItem@CDynamicStorage@@AAEJPBGPAUIShellItem@@W4tagDSTGF@@@Z.c)
 */

int __userpurge CDynamicStorage::AddIDList@<eax>(void *a1@<edi>, int a2, unsigned int a3, int a4, int a5)
{
  int v5; // eax
  HRESULT inserted; // edi
  unsigned int v7; // ebx
  LPVOID pv; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  v5 = a4;
  if ( !a4 || !a3 )
    return -2147024809;
  inserted = 0;
  v7 = 0;
  do
  {
    if ( v7 >= a3 )
      break;
    inserted = SHCreateItemFromIDList(
                 *(LPCITEMIDLIST *)(v5 + 4 * v7),
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppv);
    if ( inserted >= 0 )
    {
      inserted = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, void *))(*(_DWORD *)ppv + 20))(
                   *(_DWORD *)(*(_DWORD *)ppv + 20),
                   ppv,
                   -2146975743,
                   &pv,
                   a1);
      if ( inserted >= 0 )
      {
        inserted = CDynamicStorage::_InsertItem(a2 - 4, pv, ppv, a5);
        CoTaskMemFree(pv);
      }
      a1 = ppv;
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8));
    }
    v5 = a4;
    ++v7;
  }
  while ( inserted >= 0 );
  return inserted;
}
