/*
 * XREFs of ?GetIconIndex@CTryHarderItemFolderID@@UAGJPAI@Z @ 0x69A86D10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CTryHarderItemFolderID::GetIconIndex(CTryHarderItemFolderID *this, unsigned int *a2)
{
  HRESULT v2; // edi
  unsigned int v3; // eax
  int v4; // eax
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  v2 = 0;
  v3 = *((_DWORD *)this + 4);
  if ( v3 )
  {
    *a2 = v3;
  }
  else
  {
    v2 = SHGetKnownFolderIDList((const KNOWNFOLDERID *const)((char *)this + 40), 0, 0, &ppidl);
    if ( v2 >= 0 )
    {
      v2 = SHBindToFolderIDListParentEx(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
      if ( v2 >= 0 )
      {
        v4 = SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, 0);
        *((_DWORD *)this + 4) = v4;
        *a2 = v4;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      CoTaskMemFree(ppidl);
    }
  }
  return v2;
}
