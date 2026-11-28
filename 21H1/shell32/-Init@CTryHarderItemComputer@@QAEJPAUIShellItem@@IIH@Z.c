/*
 * XREFs of ?Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z @ 0x69A86E08
 * Callers:
 *     _CreateTryHarderItemComputer@12 @ 0x69A8CE3A (_CreateTryHarderItemComputer@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHIconIndexFromPIDL@16 @ 0x698CAC20 (_SHIconIndexFromPIDL@16.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CB476F (-Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __thiscall CTryHarderItemComputer::Init(
        CTryHarderItemComputer *this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  HRESULT ParentAndChildIDListFromItem; // edi
  int v7; // eax
  void *ppv; // [esp+10h] [ebp-424h] BYREF
  LPVOID pv; // [esp+14h] [ebp-420h] BYREF
  void *v11; // [esp+18h] [ebp-41Ch] BYREF
  int CachedImageIndexW; // [esp+1Ch] [ebp-418h] BYREF
  WCHAR v13[260]; // [esp+20h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+228h] [ebp-20Ch] BYREF

  *(GUID *)((char *)this + 40) = FOLDERID_ComputerFolder;
  ParentAndChildIDListFromItem = SHGetKnownFolderItem(
                                   (const KNOWNFOLDERID *const)((char *)this + 40),
                                   KF_FLAG_DONT_VERIFY,
                                   0,
                                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   &ppv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     (_DWORD **)ppv,
                                     (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                     &v11,
                                     &pv);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      v7 = SHIconIndexFromPIDL((_DWORD **)v11, (int)pv, 32, (int)&CachedImageIndexW);
      ParentAndChildIDListFromItem = v7;
      if ( v7 < 0 || v7 == 1 )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -109, 0);
        ParentAndChildIDListFromItem = 0;
      }
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 5);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          LoadStringW(g_hinst, 0x2400u, Buffer, 260);
          LoadStringW(g_hinst, 0x5B38u, v13, 260);
          ParentAndChildIDListFromItem = CTryHarderItem::Init(this, 3, CachedImageIndexW, Buffer, Buffer, v13, 0);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return ParentAndChildIDListFromItem;
}
