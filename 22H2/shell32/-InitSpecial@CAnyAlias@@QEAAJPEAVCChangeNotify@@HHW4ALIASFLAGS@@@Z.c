/*
 * XREFs of ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x1800A9F8C
 * Callers:
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800A9EE8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ?InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800AA0AC (-InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CA190 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall CAnyAlias::InitSpecial(__int64 a1, struct CChangeNotify *a2, int a3, int a4, int a5)
{
  HRESULT DataAndFlags; // ebx
  __int64 v9; // r8
  LPCITEMIDLIST pidl2[2]; // [rsp+20h] [rbp-298h] BYREF
  int v12; // [rsp+30h] [rbp-288h] BYREF
  _BYTE v13[40]; // [rsp+34h] [rbp-284h] BYREF
  WCHAR pszPath[274]; // [rsp+5Ch] [rbp-25Ch] BYREF

  *(_DWORD *)(a1 + 120) = a4;
  *(_DWORD *)(a1 + 116) = a3;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 104) = a5;
  DataAndFlags = SHGetSpecialFolderLocation(0LL, a4 | 0x4000, (LPITEMIDLIST *)(a1 + 88));
  if ( DataAndFlags >= 0 )
  {
    memset_0(v13, 0, 0x24CuLL);
    v12 = 16;
    SHGetSpecialFolderPathW(0LL, pszPath, a3 | 0x4000, 0);
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags(pszPath, &v12, v9, pidl2);
    if ( DataAndFlags >= 0 )
    {
      if ( ILIsEqual(*(LPCITEMIDLIST *)(a1 + 88), pidl2[0]) )
        DataAndFlags = -2147467259;
      else
        DataAndFlags = CCollapsingClient::InitCollapsingClient(
                         (CCollapsingClient *)a1,
                         a2,
                         (const struct _ITEMIDLIST_ABSOLUTE *)pidl2[0],
                         1);
      CoTaskMemFree((LPVOID)pidl2[0]);
    }
  }
  return (unsigned int)DataAndFlags;
}
