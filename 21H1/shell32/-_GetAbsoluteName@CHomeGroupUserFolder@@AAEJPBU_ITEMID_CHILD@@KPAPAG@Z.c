/*
 * XREFs of ?_GetAbsoluteName@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@KPAPAG@Z @ 0x69C63577
 * Callers:
 *     ?s_GetAbsoluteFriendlyName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69C63B10 (-s_GetAbsoluteFriendlyName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?s_GetAbsoluteParsingName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69C63B30 (-s_GetAbsoluteParsingName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CHomeGroupUserFolder::_GetAbsoluteName(
        LPCITEMIDLIST *this,
        const ITEMIDLIST *a2,
        enum CPVIEW a3,
        unsigned __int16 **a4)
{
  HRESULT v5; // edi
  size_t v7; // [esp-8h] [ebp-440h]
  const WCHAR *v8; // [esp+0h] [ebp-438h]
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-428h] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-424h]
  LPWSTR *ppwsz; // [esp+18h] [ebp-420h]
  void *ppv; // [esp+1Ch] [ebp-41Ch] BYREF
  WCHAR pszPath[260]; // [esp+20h] [ebp-418h] BYREF
  WCHAR pszBuf[262]; // [esp+228h] [ebp-210h] BYREF

  pidl = a2;
  ppwsz = a4;
  *a4 = 0;
  v5 = SHBindToFolderIDListParentEx(0, this[12], 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v5 >= 0 )
  {
    v5 = DisplayNameOfW(
           (CControlPanelCategoryFolder *)ppv,
           (const struct _ITEMID_CHILD *)ppidlLast,
           a3,
           pszPath,
           0x104u);
    if ( v5 >= 0 )
    {
      v5 = DisplayNameOfW(
             this != 0 ? (CControlPanelCategoryFolder *)(this + 3) : 0,
             (const struct _ITEMID_CHILD *)pidl,
             (enum CPVIEW)(a3 | 1),
             pszBuf,
             0x104u);
      if ( v5 >= 0 )
      {
        HIDWORD(v7) = pszBuf;
        LODWORD(v7) = 260;
        v5 = PathCchAppend(pszPath, v7, v8);
        if ( v5 >= 0 )
          v5 = SHStrDupW(pszPath, ppwsz);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
