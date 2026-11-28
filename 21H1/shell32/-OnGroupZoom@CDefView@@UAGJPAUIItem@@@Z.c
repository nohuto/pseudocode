/*
 * XREFs of ?OnGroupZoom@CDefView@@UAGJPAUIItem@@@Z @ 0x69A43410
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YGXPAU_SHSQM_STREAM_ENTRY@@PBG@Z @ 0x69A2B2E1 (-SHTraceSQMCreateStringStreamEntry@@YGXPAU_SHSQM_STREAM_ENTRY@@PBG@Z.c)
 *     ?SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x69A2B321 (-SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49BE0 (-_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A4F120 (-_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 */

int __userpurge CDefView::OnGroupZoom@<eax>(int a1@<esi>, CDefView *this, struct IItem *a3)
{
  int GroupFolderSearchItem; // edi
  unsigned __int16 *v4; // eax
  size_t v6; // [esp-10h] [ebp-460h]
  unsigned int v7; // [esp-Ch] [ebp-45Ch]
  struct _SHSQM_STREAM_ENTRY *v8; // [esp-Ch] [ebp-45Ch]
  const unsigned __int16 *v9; // [esp-8h] [ebp-458h]
  unsigned int v10; // [esp-8h] [ebp-458h]
  PROPVARIANT propvarIn; // [esp+10h] [ebp-440h] BYREF
  void *v12; // [esp+20h] [ebp-430h] BYREF
  LPVOID pv; // [esp+24h] [ebp-42Ch] BYREF
  struct _EVENT_DESCRIPTOR v14; // [esp+28h] [ebp-428h] BYREF
  int v15; // [esp+ACh] [ebp-3A4h]
  int v16; // [esp+B0h] [ebp-3A0h]
  int v17; // [esp+130h] [ebp-320h]
  int v18; // [esp+134h] [ebp-31Ch]
  int v19; // [esp+1B4h] [ebp-29Ch]
  int v20; // [esp+1B8h] [ebp-298h]
  wchar_t v21[266]; // [esp+238h] [ebp-218h] BYREF
  int v22; // [esp+44Ch] [ebp-4h]

  pv = 0;
  v12 = a3;
  v22 = 0;
  GroupFolderSearchItem = CDefView::_CreateGroupFolderSearchItem(
                            (CDefView *)((char *)this - 176),
                            a3,
                            (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( GroupFolderSearchItem >= 0 && pv )
  {
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &StartMenu_Search_Group_Usage) )
    {
      memset(&propvarIn, 0, sizeof(propvarIn));
      LOBYTE(v22) = 1;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, int *, PROPVARIANT *, void **))(*(_DWORD *)v12 + 12))(
             *(_DWORD *)(*(_DWORD *)v12 + 12),
             v12,
             1,
             PKEY_StartMenu_Group,
             &propvarIn,
             &v12) >= 0 )
      {
        v4 = (unsigned __int16 *)PropVariantToStringWithDefault(&propvarIn, &pszSubIdList);
        if ( StringCchCopyW(260, (char *)v21, v4, v7, v9) >= 0 )
        {
          LODWORD(v6) = 528;
          memset(&v14, 0, v6);
          SHTraceSQMCreateStringStreamEntry(&v14, v21);
          v16 = 0;
          v18 = 0;
          v15 = 1;
          v17 = 1;
          v20 = 1;
          v19 = 1;
          SHTraceSQMStream(1784, &StartMenu_Search_Group_Usage, a1, &v14, 4u, v8, v10);
        }
      }
      LOBYTE(v22) = 0;
      PropVariantClear(&propvarIn);
    }
    GroupFolderSearchItem = CDefView::_NavigateTextFilterWorker(
                              (LPCITEMIDLIST)((char *)this - 176),
                              (struct _ITEMIDLIST_ABSOLUTE *)pv,
                              2u);
  }
  v22 = 2;
  CoTaskMemFree(pv);
  return GroupFolderSearchItem;
}
