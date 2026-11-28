/*
 * XREFs of ?_TallyStagedFiles@CCDBurn@@AAEJXZ @ 0x69A344CD
 * Callers:
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A305CD (-_GetIDListForStagingFolder@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __thiscall CCDBurn::_TallyStagedFiles(const WCHAR *this)
{
  HRESULT IDListForStagingFolder; // edi
  void *v3; // ecx
  void *ppv; // [esp+Ch] [ebp-10h] BYREF
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-Ch] BYREF
  void *v7; // [esp+14h] [ebp-8h] BYREF

  IDListForStagingFolder = SHCoCreateInstance(
                             0,
                             &CLSID_NamespaceWalker,
                             0,
                             &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                             &ppv);
  if ( IDListForStagingFolder >= 0 )
  {
    IDListForStagingFolder = CCDBurn::_GetIDListForStagingFolder(this + 34, &pidl);
    if ( IDListForStagingFolder >= 0 )
    {
      IDListForStagingFolder = SHBindToObject(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v7);
      if ( IDListForStagingFolder >= 0 )
      {
        v3 = ppv;
        *((_DWORD *)this + 160) = 0;
        *((_DWORD *)this + 161) = 0;
        IDListForStagingFolder = (*(int (__thiscall **)(_DWORD, void *, void *, int, int, char *))(*(_DWORD *)v3 + 12))(
                                   *(_DWORD *)(*(_DWORD *)v3 + 12),
                                   v3,
                                   v7,
                                   4,
                                   15,
                                   this != 0 ? (char *)this + 44 : 0);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return IDListForStagingFolder;
}
