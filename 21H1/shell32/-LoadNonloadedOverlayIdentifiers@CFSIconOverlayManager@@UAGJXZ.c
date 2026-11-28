/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30
 * Callers:
 *     ?EnableExternalOverlayIdentifiers@@YGXXZ @ 0x69901BE3 (-EnableExternalOverlayIdentifiers@@YGXXZ.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z @ 0x698A72CD (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     ?Search@?$CDSA_Base@UFSIconOverlay@@@@QBEHPBUFSIconOverlay@@HP6GH00J@ZJI@Z @ 0x69901EE9 (-Search@-$CDSA_Base@UFSIconOverlay@@@@QBEHPBUFSIconOverlay@@HP6GH00J@ZJI@Z.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x699024B2 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOv.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _DSA_SetItem@12 @ 0x699598D0 (_DSA_SetItem@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

int __stdcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(RTL_SRWLOCK *this)
{
  int appended; // esi
  HDSA *v2; // eax
  int *Ptr; // ebx
  int v4; // ebx
  int v5; // edi
  void *v6; // eax
  struct _DSA *v7; // esi
  int v8; // ebx
  int v9; // edi
  int v10; // eax
  int v12; // [esp-10h] [ebp-504h]
  int v13; // [esp-Ch] [ebp-500h]
  int v14; // [esp-8h] [ebp-4FCh]
  size_t v15; // [esp-4h] [ebp-4F8h]
  const char *v16; // [esp+4h] [ebp-4F0h]
  int v17; // [esp+8h] [ebp-4ECh]
  _DWORD *ItemPtr; // [esp+28h] [ebp-4CCh]
  HDSA *v19; // [esp+2Ch] [ebp-4C8h]
  _BYTE v20[556]; // [esp+30h] [ebp-4C4h] BYREF
  _BYTE pitem[4]; // [esp+25Ch] [ebp-298h] BYREF
  _BYTE v22[552]; // [esp+260h] [ebp-294h] BYREF
  unsigned int v23; // [esp+488h] [ebp-6Ch] BYREF
  HDSA v24; // [esp+48Ch] [ebp-68h] BYREF
  HDSA hdsa; // [esp+490h] [ebp-64h]
  char v26[92]; // [esp+494h] [ebp-60h] BYREF
  int v27; // [esp+4F0h] [ebp-4h]
  wil::details::in1diag3 *retaddr; // [esp+4F8h] [ebp+4h]

  v24 = 0;
  g_fLoadExternalOverlays = 1;
  if ( !CDSA_Base<tagPROPVARIANT>::Create(&v24, 10) )
  {
    appended = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
      (void *)0x8007000E,
      HIDWORD(v15),
      v16,
      v17);
    return appended;
  }
  AcquireSRWLockExclusive(this + 3);
  v27 = 0;
  v2 = (HDSA *)&this[2];
  Ptr = (int *)this[2].Ptr;
  v19 = (HDSA *)&this[2];
  if ( Ptr )
    v4 = *Ptr;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 > 0 )
  {
    while ( 1 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*v2, v5);
      if ( *ItemPtr )
      {
        v6 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)*ItemPtr + 20))(
                       *(_DWORD *)(*(_DWORD *)*ItemPtr + 20),
                       *ItemPtr,
                       &v23);
        if ( v6 != (void *)-2147023174 )
        {
          if ( (int)v6 >= 0 )
          {
            appended = CDSA_Base<SAP_ITEM>::AppendItem(&v24, ItemPtr + 1, (int)retaddr);
            if ( appended < 0 )
              goto LABEL_16;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
              v6,
              HIDWORD(v15),
              v16,
              v17);
          }
        }
      }
      if ( ++v5 >= v4 )
        break;
      v2 = (HDSA *)&this[2];
    }
  }
  hdsa = 0;
  appended = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(HIDWORD(v15), v16);
  if ( appended < 0 )
  {
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
      (void *)appended,
      HIDWORD(v15),
      v16,
      v17);
    goto LABEL_30;
  }
  LOBYTE(v27) = 1;
  v7 = hdsa;
  if ( hdsa )
    v8 = *(_DWORD *)hdsa;
  else
    v8 = 0;
  v9 = 0;
  if ( v8 <= 0 )
  {
LABEL_27:
    if ( v7 )
    {
      DSA_DestroyCallback(v7, CFSIconOverlayManager::_s_ReleaseOverlay, 0);
      hdsa = 0;
    }
    appended = 0;
    goto LABEL_30;
  }
  while ( 1 )
  {
    LODWORD(v15) = 556;
    memset(pitem, 0, v15);
    if ( !DSA_GetItem(v7, v9, pitem) )
      goto LABEL_26;
    v10 = CDSA_Base<FSIconOverlay>::Search((struct FSIconOverlay *)pitem, v12, v13, v14, v15);
    if ( v10 >= 0 && !DSA_DeleteItem(*v19, v10) )
      break;
    if ( g_pfn_DSA_InsertItem(*v19, 0x7FFFFFFF, pitem) == -1 )
    {
      appended = -2147024882;
      goto LABEL_33;
    }
    LODWORD(v15) = 556;
    memset(v20, 0, v15);
    DSA_SetItem(hdsa, v9, v20);
LABEL_26:
    v7 = hdsa;
    if ( ++v9 >= v8 )
      goto LABEL_27;
  }
  *(_WORD *)v26 = 0;
  appended = SHStringFromGUIDW(v22, v26, 39);
  if ( appended < 0 )
  {
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
      (void *)appended,
      HIDWORD(v15),
      v16,
      v17);
    goto LABEL_34;
  }
  appended = -2147019873;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x1C4,
    (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)0x8007139F,
    (int)"deleting icon overlay failed. The CLSID is %ws.",
    v26);
LABEL_34:
  if ( hdsa )
  {
    DSA_DestroyCallback(hdsa, CFSIconOverlayManager::_s_ReleaseOverlay, 0);
    hdsa = 0;
  }
LABEL_30:
  CDSA_Base<_GUID>::Destroy(&v24);
  ReleaseSRWLockExclusive(this + 3);
  return appended;
}
