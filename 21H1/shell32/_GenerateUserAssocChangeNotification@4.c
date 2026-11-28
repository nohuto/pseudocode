/*
 * XREFs of _GenerateUserAssocChangeNotification@4 @ 0x69CC521C
 * Callers:
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z @ 0x69AC2938 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z.c)
 *     _SetDefaultAssociation@16 @ 0x69CC5313 (_SetDefaultAssociation@16.c)
 *     _SetDefaultAssociationForAssocHandler@12 @ 0x69CC5953 (_SetDefaultAssociationForAssocHandler@12.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_AddObjectParam_18 @ 0x69CC4BA0 (BindCtx_AddObjectParam_18.c)
 */

int __thiscall GenerateUserAssocChangeNotification(unsigned __int16 *this)
{
  int v2; // esi
  int v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-220h]
  const struct _WIN32_FIND_DATAW *v6; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-21Ch]
  struct IBindCtx **v8; // [esp+4h] [ebp-21Ch]
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-218h] BYREF
  IBindCtx *pbc; // [esp+Ch] [ebp-214h] BYREF
  WCHAR Buffer[4]; // [esp+10h] [ebp-210h] BYREF
  char v12[516]; // [esp+18h] [ebp-208h] BYREF

  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
    return -2147024774;
  Buffer[3] = 42;
  v2 = StringCchCopyW(256, v12, this, v5, v7);
  if ( v2 >= 0 )
  {
    pbc = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pbc);
    v2 = _CreateFileSysBindCtx(0, 0, &pbc, v6, v8);
    if ( v2 >= 0 )
    {
      v2 = BindCtx_AddObjectParam_18(pbc, v3);
      if ( v2 >= 0 )
      {
        v2 = SHParseDisplayName(Buffer, pbc, &ppidl, 0, 0);
        if ( v2 >= 0 )
        {
          SHChangeNotify(0x8000000, 0, ppidl, 0);
          CoTaskMemFree(ppidl);
        }
      }
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pbc);
  }
  return v2;
}
