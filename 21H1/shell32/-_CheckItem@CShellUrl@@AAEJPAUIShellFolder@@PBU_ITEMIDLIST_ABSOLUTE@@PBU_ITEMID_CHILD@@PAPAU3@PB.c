/*
 * XREFs of ?_CheckItem@CShellUrl@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAPAU3@PBGPAPBGK@Z @ 0x69B4575D
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 * Callees:
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 */

int __thiscall CShellUrl::_CheckItem(
        CShellUrl *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        const unsigned __int16 *lpString,
        const unsigned __int16 **a7,
        enum CPVIEW a8)
{
  int result; // eax
  int v9; // esi
  unsigned int v10; // eax
  unsigned __int16 v11; // ax
  const WCHAR *ExtensionW; // eax
  int v13; // eax
  unsigned int v14; // [esp+1Ch] [ebp-1060h]
  int v15; // [esp+24h] [ebp-1058h]
  WCHAR String[2086]; // [esp+28h] [ebp-1054h] BYREF

  *a5 = 0;
  *a7 = 0;
  result = CShellUrl::_CanContinue(this);
  if ( result >= 0 )
  {
    v15 = -2147467259;
    if ( DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a4, a8, String, 0x824u) < 0 )
    {
      return -2147467259;
    }
    else
    {
      v9 = lstrlenW(String);
      v10 = lstrlenW(lpString);
      v14 = v10;
      if ( v9 )
      {
        if ( v10 >= v9
          && !StrCmpNIW(String, lpString, v9)
          && (v14 == v9 || (v11 = lpString[v9], v11 == 47) || v11 == 92 || v9 == 3 && String[1] == 58 && String[2] == 92)
          || (v9 = PathFindExtensionW(String) - String,
              ExtensionW = PathFindExtensionW(String),
              OnExtList(L".cmd", ExtensionW))
          && (a8 & 0x8001) != 1
          && lstrlenW(lpString) >= v9
          && ((v13 = lpString[v9], !(_WORD)v13) || v13 == 32)
          && !StrCmpNIW(String, lpString, v9) )
        {
          v15 = 0;
          *a7 = &lpString[v9];
          *a5 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(a3, a4);
        }
      }
      return v15;
    }
  }
  return result;
}
