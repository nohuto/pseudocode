/*
 * XREFs of ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180497314
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18049A988 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x18007E760 (SHCreateItemInKnownFolder.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ILIsParentByPath @ 0x180295CAC (ILIsParentByPath.c)
 */

__int64 __fastcall CBackupLocationManager::IsTombstoneLink(char **this, ITEMIDLIST *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR *v6; // rax
  __int64 v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdx
  char *v11; // r8
  WCHAR v12; // ax
  WCHAR *v13; // rax
  HRESULT v14; // eax
  void *v15; // rcx
  void *v16; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h]
  IUnknown *punk[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszItem[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v3 = StringCchCopyW((char *)pszItem, 260LL, *this);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 3780LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v4, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v3);
    return v3;
  }
  v5 = 260LL;
  v6 = pszItem;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  v3 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = 260 - v5;
  else
    v7 = 0LL;
  if ( !v5 )
    goto LABEL_31;
  v8 = &pszItem[v7];
  v9 = 260 - v7;
  if ( 260 != v7 )
  {
    v10 = 2147483646LL;
    v11 = (char *)((char *)L"\\Tombstones" - (char *)v8);
    do
    {
      if ( !v10 )
        break;
      v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
      if ( !v12 )
        break;
      *v8 = v12;
      --v10;
      ++v8;
      --v9;
    }
    while ( v9 );
  }
  v13 = v8 - 1;
  if ( v9 )
    v13 = v8;
  *v13 = 0;
  v3 = v9 == 0 ? 0x8007007A : 0;
  if ( !v9 )
  {
LABEL_31:
    v4 = 3781LL;
    goto LABEL_32;
  }
  punk[0] = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)punk);
  v14 = SHCreateItemInKnownFolder(
          &FOLDERID_UserPinned,
          0x1000u,
          pszItem,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          (void **)punk);
  v3 = v14;
  if ( v14 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v19 = 1;
    v3 = SHGetIDListFromObject(punk[0], &ppidl);
    if ( v19 )
    {
      v15 = pv;
      pv = ppidl;
      if ( v15 )
        CoTaskMemFree(v15);
    }
    if ( (v3 & 0x80000000) == 0 )
    {
      if ( ILIsParent((unsigned __int16 *)pv, &a2->mkid.cb, 0)
        || (v3 = 1, (unsigned int)ILIsParentByPath((const ITEMIDLIST *)pv, a2, 1u)) )
      {
        v3 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xECB,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)v3);
    }
    v16 = pv;
    pv = 0LL;
    if ( v16 )
      CoTaskMemFree(v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEC8,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v14);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)punk);
  return v3;
}
