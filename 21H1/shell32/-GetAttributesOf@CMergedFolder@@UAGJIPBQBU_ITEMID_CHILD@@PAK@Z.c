/*
 * XREFs of ?GetAttributesOf@CMergedFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B63260
 * Callers:
 *     ?GetAttributesOf@CMergedFolder@@W7AGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x699AE0F0 (-GetAttributesOf@CMergedFolder@@W7AGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ @ 0x69B66679 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

int __stdcall CMergedFolder::GetAttributesOf(
        CMergedFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  CMergedFolder *v4; // ecx
  const struct _ITEMID_CHILD *const *v5; // eax
  int v6; // esi
  unsigned int v7; // edi
  CMergedFldrNamespace *v8; // edi
  int v9; // esi
  int v10; // eax
  int v11; // eax
  int v13; // [esp+Ch] [ebp-1Ch]
  CMergedFldrNamespace *v14; // [esp+10h] [ebp-18h] BYREF
  struct IShellFolder *v15; // [esp+14h] [ebp-14h] BYREF
  unsigned int v16; // [esp+18h] [ebp-10h]
  LPVOID pv; // [esp+1Ch] [ebp-Ch] BYREF
  int v18; // [esp+20h] [ebp-8h] BYREF

  v4 = this;
  v5 = a3;
  if ( a2 && a3 )
  {
    v6 = 0;
    v7 = 0;
    v16 = 0;
    do
    {
      if ( v7 >= a2 )
        break;
      v6 = CMergedFolder::_NamespaceForItem(v4, v5[v7], 0x1800u, 0x1800u, &v15, (struct _ITEMID_CHILD **)&pv, &v14, 0);
      if ( v6 >= 0 )
      {
        v18 = *a4;
        v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *), struct IShellFolder *, int, LPVOID *, int *))v15->lpVtbl->GetAttributesOf)(
               v15->lpVtbl->GetAttributesOf,
               v15,
               1,
               &pv,
               &v18);
        v13 = v6;
        if ( v6 >= 0 )
        {
          v8 = v14;
          v9 = v18;
          CMergedFldrNamespace::_EnsureReadPropertyBag(v14);
          v10 = v9 & *((_DWORD *)v8 + 270);
          v6 = v13;
          v11 = *((_DWORD *)v8 + 269) | v10;
          v7 = v16;
          v11 &= ~4u;
          *a4 &= v11;
          v18 = v11;
        }
        CoTaskMemFree(pv);
      }
      v5 = a3;
      ++v7;
      v4 = this;
      v16 = v7;
    }
    while ( v6 >= 0 );
    return v6;
  }
  else
  {
    *a4 &= 0xE0010137;
    return 0;
  }
}
