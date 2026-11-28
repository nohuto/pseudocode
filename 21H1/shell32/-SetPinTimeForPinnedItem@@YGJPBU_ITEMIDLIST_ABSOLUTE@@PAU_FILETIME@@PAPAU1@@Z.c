/*
 * XREFs of ?SetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@PAPAU1@@Z @ 0x69C3ABA5
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z @ 0x69A37DE3 (-ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z.c)
 */

int __userpurge SetPinTimeForPinnedItem@<eax>(
        DWORD *a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct _FILETIME *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  const ITEMIDLIST *v5; // eax
  int v6; // ecx
  DWORD dwLowDateTime; // edi
  DWORD dwHighDateTime; // ebx
  ITEMIDLIST *v9; // edi
  int v10; // ecx
  const struct _HIDDENITEMID *v11; // eax
  void *v13; // eax
  void *v14; // edi
  const struct _HIDDENITEMID *v15; // [esp+0h] [ebp-40h]
  unsigned int v16; // [esp+0h] [ebp-40h]
  char *v17; // [esp+4h] [ebp-3Ch]
  const char *v18; // [esp+4h] [ebp-3Ch]
  int v19; // [esp+8h] [ebp-38h]
  unsigned __int16 v20[2]; // [esp+10h] [ebp-30h] BYREF
  int v21; // [esp+14h] [ebp-2Ch]
  DWORD v22; // [esp+18h] [ebp-28h]
  DWORD v23; // [esp+1Ch] [ebp-24h]
  LPVOID pv; // [esp+20h] [ebp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+24h] [ebp-1Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+2Ch] [ebp-14h]
  int v27; // [esp+3Ch] [ebp-4h]

  v5 = a2;
  pidl = a2;
  v6 = 0;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  SystemTimeAsFileTime.dwHighDateTime = 0;
  *(_DWORD *)a3 = 0;
  if ( a1 )
  {
    dwLowDateTime = *a1;
    dwHighDateTime = a1[1];
    SystemTimeAsFileTime.dwLowDateTime = *a1;
    SystemTimeAsFileTime.dwHighDateTime = dwHighDateTime;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    v5 = pidl;
  }
  if ( ILFindHiddenIDOn(-1091633109, v5, a3, v6) )
  {
    v27 = 0;
    v9 = ILClone(pidl);
    pidl = 0;
    CoTaskMemFree(0);
    v11 = ILFindHiddenIDOn(-1091633109, v9, a3, v10);
    if ( !v11 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"Shell\\inc\\PinningTimeHelpers.h",
        (void *)0x80070057,
        (unsigned int)v15,
        v17,
        v19);
      v27 = 1;
      CoTaskMemFree(v9);
      return -2147024809;
    }
    *((_FILETIME *)v11 + 1) = SystemTimeAsFileTime;
    *(_DWORD *)a3 = v9;
    v27 = 2;
  }
  else
  {
    v20[0] = 16;
    v23 = dwHighDateTime;
    v20[1] = 0;
    v21 = -1091633109;
    v22 = dwLowDateTime;
    pv = 0;
    v27 = 3;
    v13 = (void *)ILCloneWithHiddenID(v20, &pidl->mkid.cb, &pv, v15, (struct _ITEMIDLIST_RELATIVE **)v17);
    v14 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"Shell\\inc\\PinningTimeHelpers.h",
        v13,
        v16,
        v18,
        v19);
      v27 = 4;
      CoTaskMemFree(pv);
      return (int)v14;
    }
    *(_DWORD *)a3 = pv;
    v27 = 5;
  }
  CoTaskMemFree(0);
  return 0;
}
