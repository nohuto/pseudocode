/*
 * XREFs of ?GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z @ 0x69AC73A8
 * Callers:
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CanCallerAccessFileContents@EdpHelpers@@YGJPAUIShellItem@@@Z @ 0x69AC65C2 (-CanCallerAccessFileContents@EdpHelpers@@YGJPAUIShellItem@@@Z.c)
 */

int __thiscall CFSIDLData::GetFileContents(CFSIDLData *this, void *a2, struct tagSTGMEDIUM *a3)
{
  int v4; // esi
  int v5; // ecx
  unsigned int *v6; // edi
  const ITEMIDLIST *ChildIDListPtr; // eax
  void *v8; // eax
  struct tagSTGMEDIUM *v10; // [esp+0h] [ebp-40h]
  unsigned int v11; // [esp+0h] [ebp-40h]
  struct _IDA **v12; // [esp+4h] [ebp-3Ch]
  const char *v13; // [esp+4h] [ebp-3Ch]
  int v14; // [esp+8h] [ebp-38h]
  unsigned __int16 v15[2]; // [esp+10h] [ebp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+14h] [ebp-2Ch] BYREF
  STGMEDIUM v17; // [esp+18h] [ebp-28h] BYREF
  void *v18; // [esp+24h] [ebp-1Ch] BYREF
  void *ppv; // [esp+28h] [ebp-18h] BYREF
  void *ppvItem[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v21; // [esp+3Ch] [ebp-4h]

  ppvItem[0] = a2;
  a3->tymed = 0;
  a3->hBitmap = 0;
  a3->pUnkForRelease = 0;
  if ( !a3 )
    return -2147024809;
  _InitClipboardFormats();
  v4 = SHGetItemArrayFromDataObjEx(this, &v17, v15, v10, v12);
  if ( v4 >= 0 )
  {
    v6 = *(unsigned int **)v15;
    if ( ppvItem[0] < (void *)**(_DWORD **)v15 )
    {
      ppv = 0;
      v21 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
      v4 = SHBindToObject(0, (LPCITEMIDLIST)((char *)v6 + v6[1]), 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v4 >= 0 )
      {
        v18 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
        ChildIDListPtr = (const ITEMIDLIST *)IDA_GetChildIDListPtr(v6, (unsigned int)ppvItem[0]);
        v4 = SHBindToFolderIDListParentEx(
               (IShellFolder *)ppv,
               ChildIDListPtr,
               0,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &v18,
               &ppidlLast);
        if ( v4 >= 0 )
        {
          ppvItem[0] = 0;
          LOBYTE(v21) = 2;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppvItem);
          v8 = (void *)SHCreateItemWithParent(
                         0,
                         (IShellFolder *)ppv,
                         ppidlLast,
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         ppvItem);
          v4 = (int)v8;
          if ( (int)v8 >= 0 )
          {
            v4 = (int)EdpHelpers::CanCallerAccessFileContents();
            if ( v4 >= 0 )
            {
              v4 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, _DWORD, GUID *, HBITMAP *))(*(_DWORD *)v18 + 20))(
                     *(_DWORD *)(*(_DWORD *)v18 + 20),
                     v18,
                     ppidlLast,
                     0,
                     &_GUID_0000000c_0000_0000_c000_000000000046,
                     &a3->hBitmap);
              if ( v4 >= 0 )
                a3->tymed = 4;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
              v8,
              v11,
              v13,
              v14);
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppvItem);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
      }
      v21 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    }
    else
    {
      v4 = -2147221400;
    }
    ReleaseStgMediumHGLOBAL(v5, &v17);
  }
  return v4;
}
