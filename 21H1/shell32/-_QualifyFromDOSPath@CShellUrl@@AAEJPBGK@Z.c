/*
 * XREFs of ?_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z @ 0x69B46D31
 * Callers:
 *     ?_ParseDosAppPath@CShellUrl@@AAEJPBGK@Z @ 0x69B460BB (-_ParseDosAppPath@CShellUrl@@AAEJPBGK@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_GeneratePidl@CShellUrl@@AAEJPBGK@Z @ 0x69B459D6 (-_GeneratePidl@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_GetNextPossibleFullPath@CShellUrl@@AAEJPBGPAPBGPAGKPAH@Z @ 0x69B45BB0 (-_GetNextPossibleFullPath@CShellUrl@@AAEJPBGPAPBGPAGKPAH@Z.c)
 */

HRESULT __thiscall CShellUrl::_QualifyFromDOSPath(LPWSTR *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int16 *v3; // ebx
  CShellUrl *v5; // ecx
  HRESULT CanContinue; // esi
  int NextPossibleFullPath; // eax
  int v8; // ebx
  struct IShellFolder *v9; // ecx
  const ITEMIDLIST *v10; // edx
  unsigned int v12; // [esp+0h] [ebp-228h]
  unsigned int *v13; // [esp+4h] [ebp-224h]
  struct IBindCtx v14; // [esp+10h] [ebp-218h] BYREF
  int v15; // [esp+14h] [ebp-214h] BYREF
  LPCWSTR lpsz; // [esp+18h] [ebp-210h] BYREF
  WCHAR pszName[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v3 = a2;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return CanContinue;
  lpsz = a2;
  v15 = 1;
  while ( 1 )
  {
    NextPossibleFullPath = CShellUrl::_GetNextPossibleFullPath(v5, v3, &lpsz, pszName, (unsigned int)v5, &v15);
    v8 = v15;
    CanContinue = NextPossibleFullPath;
    if ( NextPossibleFullPath < 0 )
      goto LABEL_10;
    if ( PathFindOnPathExW(pszName, 0, 79) )
    {
      CanContinue = CShellUrl::_GeneratePidl((CShellUrl *)this, pszName, 1u);
      if ( CanContinue >= 0 )
      {
        v10 = (const ITEMIDLIST *)this[6];
        v14.__vftable = 0;
        _GetAttributesFromFolderAndIDList(v10, 0, v9, (IShellFolder *)0x60000000, &v14, v12, v13);
        if ( v14.__vftable != (IBindCtx_vtbl *)1610612736 )
          break;
      }
    }
    if ( v8 )
      lpsz = CharNextW(lpsz);
    CanContinue = -2147467259;
LABEL_10:
    if ( !v8 || CShellUrl::_CanContinue((CShellUrl *)this) < 0 )
      goto LABEL_14;
    v3 = a2;
  }
  Str_SetPtrW(this + 4, lpsz);
LABEL_14:
  if ( CShellUrl::_CanContinue((CShellUrl *)this) < 0 )
    return -2147023673;
  return CanContinue;
}
