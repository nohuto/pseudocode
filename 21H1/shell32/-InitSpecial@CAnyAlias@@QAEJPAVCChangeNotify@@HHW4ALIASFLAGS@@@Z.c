/*
 * XREFs of ?InitSpecial@CAnyAlias@@QAEJPAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x69946024
 * Callers:
 *     ?AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z @ 0x69945FC4 (-AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __thiscall CAnyAlias::InitSpecial(int this, int a2, int a3, int a4, int a5)
{
  LPCITEMIDLIST *v6; // ebx
  HRESULT DataAndFlags; // edi
  int v8; // ecx
  HDPA v9; // eax
  size_t v11; // [esp-4h] [ebp-26Ch]
  const struct _ITEMIDLIST_RELATIVE *v12; // [esp+0h] [ebp-268h]
  struct _ITEMIDLIST_RELATIVE **v13; // [esp+4h] [ebp-264h]
  LPCITEMIDLIST pidl2[12]; // [esp+Ch] [ebp-25Ch] BYREF
  WCHAR pszPath[276]; // [esp+3Ch] [ebp-22Ch] BYREF

  *(_DWORD *)(this + 64) = a5;
  v6 = (LPCITEMIDLIST *)(this + 56);
  *(_DWORD *)(this + 76) = a3;
  *(_DWORD *)(this + 80) = a4;
  *(_DWORD *)(this + 72) = 1;
  DataAndFlags = SHGetSpecialFolderLocation(0, a4 | 0x4000, (LPITEMIDLIST *)(this + 56));
  if ( DataAndFlags >= 0 )
  {
    LODWORD(v11) = 588;
    memset(&pidl2[2], 0, v11);
    pidl2[1] = (LPCITEMIDLIST)16;
    SHGetSpecialFolderPathW(0, pszPath, a3 | 0x4000, 0);
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags(pszPath, v8, (LPITEMIDLIST *)pidl2);
    if ( DataAndFlags >= 0 )
    {
      if ( ILIsEqual(*v6, pidl2[0]) )
      {
        DataAndFlags = -2147467259;
      }
      else
      {
        DataAndFlags = -2147024882;
        *(_DWORD *)(this + 28) = a2;
        *(_DWORD *)(this + 20) = 1;
        *(_DWORD *)(this + 44) = 20;
        v9 = DPA_Create(21);
        *(_DWORD *)(this + 32) = v9;
        if ( v9 )
          DataAndFlags = SHILClone(v12, v13);
      }
      CoTaskMemFree((LPVOID)pidl2[0]);
    }
  }
  return DataAndFlags;
}
