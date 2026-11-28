/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D
 * Callers:
 *     ?_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x69B46633 (-_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B46686 (-_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHIsRooted@@YGPBU_IDREGITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E441E (-_SHIsRooted@@YGPBU_IDREGITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_CheckItem@CShellUrl@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAPAU3@PBGPAPBGK@Z @ 0x69B4575D (-_CheckItem@CShellUrl@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAPAU3@PB.c)
 *     ?_FixDriveDisplayName@@YGHPBG0PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B4590B (-_FixDriveDisplayName@@YGHPBG0PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AAEJPBGPAPBGPAGKH@Z @ 0x69B45C33 (-_GetNextPossibleSegment@CShellUrl@@AAEJPBGPAPBGPAGKH@Z.c)
 *     ?_IsDotDotSegment@CShellUrl@@AAEHPBG@Z @ 0x69B45D58 (-_IsDotDotSegment@CShellUrl@@AAEHPBG@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45E78 (-_IsNetworkServer@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B46686 (-_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z @ 0x69B46E58 (-_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z.c)
 *     _IsSpecialFolderChild@12 @ 0x69CB3365 (_IsSpecialFolderChild@12.c)
 */

int __thiscall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        ITEMIDLIST *pidl,
        const unsigned __int16 *a3,
        int *a4,
        int a5)
{
  CShellUrl *v6; // ecx
  int CanContinue; // edi
  ITEMIDLIST *v8; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v9; // esi
  BOOL v11; // edx
  const ITEMIDLIST *v12; // ecx
  struct IShellFolder *v13; // ecx
  int v14; // ecx
  CShellUrl *v15; // ecx
  unsigned __int16 *NextPossibleSegment; // eax
  int v17; // eax
  CShellUrl *v18; // ecx
  int v19; // eax
  const unsigned __int16 *v20; // edi
  unsigned __int16 *v21; // esi
  const unsigned __int16 *v22; // [esp-Ch] [ebp-44h]
  const unsigned __int16 *v23; // [esp+0h] [ebp-38h]
  unsigned int *v24; // [esp+4h] [ebp-34h]
  LPVOID pv; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned __int16 *v26; // [esp+20h] [ebp-18h] BYREF
  void *v27; // [esp+24h] [ebp-14h] BYREF
  struct _ITEMID_CHILD *v28; // [esp+28h] [ebp-10h] BYREF
  LPCWSTR pszPath; // [esp+2Ch] [ebp-Ch] BYREF
  int v30; // [esp+30h] [ebp-8h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue < 0 )
    goto LABEL_8;
  CanContinue = -2147467259;
  if ( !pidl || !a3 )
    return -2147024809;
  if ( CShellUrl::_IsDotDotSegment(v6, a3) )
  {
    v8 = ILClone(pidl);
    v9 = (const struct _ITEMIDLIST_ABSOLUTE *)v8;
    if ( v8 && v8->mkid.cb )
    {
      ILRemoveLastID(v8);
      CanContinue = CShellUrl::_ParseSeparator(this, v9, a3 + 2, a4, a5);
      CoTaskMemFree(v9);
    }
    goto LABEL_8;
  }
  pv = 0;
  v28 = 0;
  v26 = 0;
  if ( !_SHIsRooted(pidl) )
  {
    if ( IsSpecialFolderChild(v12, 17, v11) )
    {
      pszPath = 0;
      _GetAttributesFromFolderAndIDList(
        pidl,
        0,
        v13,
        (IShellFolder *)0x50000000,
        (struct IBindCtx *)&pszPath,
        (unsigned int)v23,
        v24);
      if ( !pszPath )
      {
        v26 = 0;
        goto LABEL_36;
      }
    }
    else if ( !IsSpecialFolderChild(pidl, 18, 0) || CShellUrl::_IsNetworkServer(this, pidl) )
    {
      goto LABEL_36;
    }
    v26 = (unsigned __int16 *)1;
    if ( CShellUrl::_CanContinue(this) < 0 )
      goto LABEL_36;
    CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v14, 64, 0x105u, &pszPath);
    v26 = (unsigned __int16 *)1;
    if ( CanContinue < 0 )
      goto LABEL_36;
    while ( 1 )
    {
      v28 = (struct _ITEMID_CHILD *)((char *)v28 + 1);
      NextPossibleSegment = (unsigned __int16 *)CShellUrl::_GetNextPossibleSegment(
                                                  v15,
                                                  a3,
                                                  (const unsigned __int16 **)&pv,
                                                  (unsigned __int16 *)pszPath,
                                                  (unsigned int)v15,
                                                  1);
      v26 = NextPossibleSegment;
      if ( NextPossibleSegment )
        goto LABEL_31;
      v17 = CShellUrl::_QuickParse(this, pidl, pszPath, (const unsigned __int16 *)pv, a4, a5);
      CanContinue = v17;
      if ( v17 == -2147024891 || v17 == -2147024894 || v17 == -2147024893 )
      {
        v22 = &a3[lstrlenW(a3)];
        v19 = CShellUrl::_QuickParse(this, pidl, a3, v22, a4, a5);
      }
      else
      {
        if ( !v17 || v28 != (struct _ITEMID_CHILD *)1 || !PathIsUNCServerShareW(pszPath) )
          goto LABEL_30;
        pv = 0;
        NextPossibleSegment = (unsigned __int16 *)CShellUrl::_GetNextPossibleSegment(
                                                    v18,
                                                    a3,
                                                    (const unsigned __int16 **)&pv,
                                                    (unsigned __int16 *)pszPath,
                                                    (unsigned int)v18,
                                                    0);
        v26 = NextPossibleSegment;
        if ( NextPossibleSegment )
          goto LABEL_31;
        v19 = CShellUrl::_QuickParse(this, pidl, pszPath, (const unsigned __int16 *)pv, a4, a5);
      }
      CanContinue = v19;
LABEL_30:
      NextPossibleSegment = v26;
LABEL_31:
      if ( CanContinue >= 0
        || NextPossibleSegment == (unsigned __int16 *)1
        || CanContinue == -2147024891
        || CShellUrl::_CanContinue(this) < 0 )
      {
        LocalFree((HLOCAL)pszPath);
        v26 = (unsigned __int16 *)1;
        break;
      }
    }
  }
LABEL_36:
  if ( CShellUrl::_CanContinue(this) < 0
    || v26 && CanContinue >= 0
    || SHBindToObject(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)&pszPath) < 0 )
  {
    goto LABEL_8;
  }
  if ( (*(int (__thiscall **)(_DWORD, LPCWSTR, _DWORD, int, void **))(*(_DWORD *)pszPath + 16))(
         *(_DWORD *)(*(_DWORD *)pszPath + 16),
         pszPath,
         0,
         8416,
         &v27) )
  {
    goto LABEL_54;
  }
  while ( CShellUrl::_CanContinue(this) >= 0
       && CanContinue < 0
       && !(*(int (__thiscall **)(_DWORD, void *, int, struct _ITEMID_CHILD **, int *))(*(_DWORD *)v27 + 12))(
             *(_DWORD *)(*(_DWORD *)v27 + 12),
             v27,
             1,
             &v28,
             &v30)
       && v30 )
  {
    v26 = 0;
    v20 = a3;
    if ( CShellUrl::_CheckItem(
           this,
           (struct IShellFolder *)pszPath,
           pidl,
           (const ITEMIDLIST *)v28,
           (struct _ITEMIDLIST_ABSOLUTE **)&pv,
           a3,
           (const unsigned __int16 **)&v26,
           (enum CPVIEW)0x8000) < 0
      && CShellUrl::_CheckItem(
           this,
           (struct IShellFolder *)pszPath,
           pidl,
           (const ITEMIDLIST *)v28,
           (struct _ITEMIDLIST_ABSOLUTE **)&pv,
           a3,
           (const unsigned __int16 **)&v26,
           (enum CPVIEW)32769) < 0 )
    {
      CanContinue = CShellUrl::_CheckItem(
                      this,
                      (struct IShellFolder *)pszPath,
                      pidl,
                      (const ITEMIDLIST *)v28,
                      (struct _ITEMIDLIST_ABSOLUTE **)&pv,
                      a3,
                      (const unsigned __int16 **)&v26,
                      CPVIEW_CATEGORY);
      if ( CanContinue < 0 )
        goto LABEL_52;
      v20 = a3;
    }
    v21 = v26;
    if ( _FixDriveDisplayName(v26, (int)v20, (LPCITEMIDLIST)pv, v23, (const struct _ITEMIDLIST_ABSOLUTE *)v24) )
      --v21;
    CanContinue = CShellUrl::_ParseSeparator(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v21, a4, a5);
    CoTaskMemFree(pv);
LABEL_52:
    CoTaskMemFree(v28);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
LABEL_54:
  (*(void (__thiscall **)(_DWORD, LPCWSTR))(*(_DWORD *)pszPath + 8))(*(_DWORD *)(*(_DWORD *)pszPath + 8), pszPath);
LABEL_8:
  if ( CShellUrl::_CanContinue(this) < 0 )
    return -2147023673;
  return CanContinue;
}
