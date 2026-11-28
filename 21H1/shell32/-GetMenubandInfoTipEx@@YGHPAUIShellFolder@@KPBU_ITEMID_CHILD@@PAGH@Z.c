/*
 * XREFs of ?GetMenubandInfoTipEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CDB5D7
 * Callers:
 *     ?_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CDA8F0 (-_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge GetMenubandInfoTipEx@<eax>(
        unsigned int a1@<edx>,
        WCHAR *a2@<ecx>,
        const struct _ITEMID_CHILD *pidl,
        WCHAR *pszStr2,
        UINT cchBuf,
        unsigned __int16 *a6,
        int a7)
{
  int v7; // edi
  WCHAR *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-1Ch]
  unsigned int v12; // [esp+Ch] [ebp-14h]
  const struct _ITEMID_CHILD *v13; // [esp+10h] [ebp-10h] BYREF
  void *v14; // [esp+14h] [ebp-Ch] BYREF
  LPCWSTR pszStr1; // [esp+18h] [ebp-8h] BYREF

  v12 = a1;
  pszStr1 = a2;
  v13 = pidl;
  *pszStr2 = 0;
  v7 = -2147024809;
  if ( !pidl )
    goto LABEL_17;
  if ( (a1 & 1) != 0 )
  {
    DisplayNameOfW((CControlPanelCategoryFolder *)a2, pidl, CPVIEW_CATEGORY, pszStr2, cchBuf);
    v12 &= ~1u;
    a2 = (WCHAR *)pszStr1;
  }
  v7 = (*(int (__thiscall **)(_DWORD, WCHAR *, _DWORD, int, const struct _ITEMID_CHILD **, GUID *, _DWORD, void **))(*(_DWORD *)a2 + 40))(
         *(_DWORD *)(*(_DWORD *)a2 + 40),
         a2,
         0,
         1,
         &v13,
         &_GUID_00021500_0000_0000_c000_000000000046,
         0,
         &v14);
  if ( v7 < 0 )
    goto LABEL_17;
  pszStr1 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, LPCWSTR *))(*(_DWORD *)v14 + 12))(
         *(_DWORD *)(*(_DWORD *)v14 + 12),
         v14,
         v12,
         &pszStr1);
  if ( v7 >= 0 && (v8 = (WCHAR *)pszStr1) != 0 )
  {
    if ( *pszStr1 )
    {
      if ( StrCmpCW(pszStr1, pszStr2) )
      {
        if ( *pszStr2 )
          v7 = StringCchCatW(cchBuf, pszStr2, L"\r\n", v10, v11);
        if ( v7 >= 0 )
          v7 = StringCchCatW(cchBuf, pszStr2, (unsigned __int16 *)pszStr1, v10, v11);
      }
      v8 = (WCHAR *)pszStr1;
    }
    CoTaskMemFree(v8);
  }
  else
  {
    v7 = -2147467259;
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  if ( v7 < 0 )
LABEL_17:
    *pszStr2 = 0;
  return v7 >= 0;
}
