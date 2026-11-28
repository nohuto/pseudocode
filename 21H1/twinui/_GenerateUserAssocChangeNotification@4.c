/*
 * XREFs of _GenerateUserAssocChangeNotification@4 @ 0x103BEA04
 * Callers:
 *     _SetDefaultAssociation@16 @ 0x103BEAFB (_SetDefaultAssociation@16.c)
 *     _SetDefaultAssociationForAssocHandler@12 @ 0x103BF0EA (_SetDefaultAssociationForAssocHandler@12.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x10288D6D (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     BindCtx_AddObjectParam_4 @ 0x103BDB18 (BindCtx_AddObjectParam_4.c)
 */

int __usercall GenerateUserAssocChangeNotification@<eax>(
        unsigned __int16 *a1@<ecx>,
        const struct _WIN32_FIND_DATAW *a2@<edi>)
{
  int v3; // esi
  int v4; // ecx
  int v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-218h]
  struct IBindCtx **v8; // [esp+0h] [ebp-218h]
  LPITEMIDLIST ppidl; // [esp+4h] [ebp-214h] BYREF
  IBindCtx *pbc; // [esp+8h] [ebp-210h] BYREF
  WCHAR Buffer[4]; // [esp+Ch] [ebp-20Ch] BYREF
  char v12[512]; // [esp+14h] [ebp-204h] BYREF

  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
    return -2147024774;
  Buffer[3] = 42;
  v3 = StringCchCopyW(256, v12, a1, v7, &ppidl->mkid.cb);
  if ( v3 >= 0 )
  {
    pbc = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pbc);
    v3 = _CreateFileSysBindCtx(0, v4, &pbc, a2, v8);
    if ( v3 >= 0 )
    {
      v3 = BindCtx_AddObjectParam_4(pbc, v5);
      if ( v3 >= 0 )
      {
        v3 = SHParseDisplayName(Buffer, pbc, &ppidl, 0, 0);
        if ( v3 >= 0 )
        {
          SHChangeNotify(0x8000000, 0, ppidl, 0);
          ILFree(ppidl);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pbc);
  }
  return v3;
}
