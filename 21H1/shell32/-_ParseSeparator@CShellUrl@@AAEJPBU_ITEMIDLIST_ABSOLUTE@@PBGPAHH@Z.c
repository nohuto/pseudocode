/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B46686
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AAEJPBGK@Z @ 0x69B469C0 (-_ParseVirtualNamespace@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z @ 0x69B46E58 (-_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AAEJPBG@Z @ 0x69B45952 (-_GenDispNameFromPidl@CShellUrl@@AAEJPBG@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B46FD0 (-_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CShellUrl::_ParseSeparator(LPWSTR *this, ITEMIDLIST *pidl, LPCWSTR psz, int *a4, int a5)
{
  int CanContinue; // ebx
  const unsigned __int16 *v6; // edi
  int v7; // esi
  WCHAR v8; // ax
  const unsigned __int16 *v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-18h]
  unsigned int *v12; // [esp+4h] [ebp-14h]
  struct IBindCtx v14; // [esp+14h] [ebp-4h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return CanContinue;
  v6 = psz;
  v7 = 0;
  CanContinue = 0;
  v8 = *psz;
  if ( *psz == 35 )
  {
    v9 = psz + 1;
  }
  else
  {
    v14.__vftable = (IBindCtx_vtbl *)47;
    if ( v8 != 47 && v8 != 92 || (v9 = psz + 1, !psz[1]) )
    {
      if ( v8 == 32 )
      {
        v14.__vftable = 0;
        _GetAttributesFromFolderAndIDList(
          pidl,
          0,
          (struct IShellFolder *)0x20,
          (IShellFolder *)0x28000000,
          &v14,
          v11,
          v12);
        if ( !v14.__vftable )
          goto LABEL_9;
      }
      else
      {
        if ( !v8 )
        {
LABEL_9:
          if ( CanContinue < 0 )
            return CanContinue;
          goto LABEL_10;
        }
        if ( (v8 == 47 || v8 == 92) && !psz[1] )
        {
          v7 = 1;
LABEL_10:
          CShellUrl::_SetPidl((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)pidl);
          if ( !v7 && *psz )
            Str_SetPtrW(this + 4, psz);
          if ( a5 )
            CShellUrl::_GenDispNameFromPidl(this, v7 == 0 ? (unsigned __int16 *)psz : 0);
          return CanContinue;
        }
      }
      CanContinue = -2147467259;
      goto LABEL_9;
    }
  }
  if ( v8 != 35 )
    v6 = v9;
  CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, pidl, v6, a4, a5);
  if ( CanContinue < 0 && a4 )
    *a4 = 0;
  return CanContinue;
}
