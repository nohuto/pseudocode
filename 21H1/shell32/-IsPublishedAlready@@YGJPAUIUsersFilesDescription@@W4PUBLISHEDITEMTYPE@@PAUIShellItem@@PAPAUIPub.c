/*
 * XREFs of ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50
 * Callers:
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z @ 0x69B4BA7B (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z.c)
 *     ?IsPublished@CWSDPublisher@@UAGJPAUIShellItem@@@Z @ 0x69B8BDB0 (-IsPublished@CWSDPublisher@@UAGJPAUIShellItem@@@Z.c)
 *     ?_IsParentPublished@CWSDPublisher@@AAE_NPAUIUsersFilesDescription@@PAUIShellItem@@@Z @ 0x69B8F23D (-_IsParentPublished@CWSDPublisher@@AAE_NPAUIUsersFilesDescription@@PAUIShellItem@@@Z.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8F7C4 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescriptio.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8FA99 (-_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescr.c)
 *     ?_UnpublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAUIShellItem@@PAUIUsersFilesDescription@@@Z @ 0x69B907D3 (-_UnpublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAUIShellItem@@PAUIUsersFilesDescription@@.c)
 *     ?_UnpublishHomegroupShareItem@CWSDPublisher@@AAEJPAUIShellItem@@PAUIUsersFilesDescription@@@Z @ 0x69B909A1 (-_UnpublishHomegroupShareItem@CWSDPublisher@@AAEJPAUIShellItem@@PAUIUsersFilesDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z @ 0x69B48B58 (-AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z.c)
 *     ?TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z @ 0x69B8D6BB (-TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z.c)
 *     ?_GetPublishedItemAt@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@KABU_GUID@@PAPAX@Z @ 0x69B8E8C0 (-_GetPublishedItemAt@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@KABU_GUID@@PAPAX@Z.c)
 *     ?_GetPublishedItemCount@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAK@Z @ 0x69B8EA2A (-_GetPublishedItemCount@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAK@Z.c)
 */

int __fastcall IsPublishedAlready(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // esi
  int v5; // ecx
  int PublishedItemCount; // edi
  unsigned int v7; // ebx
  const unsigned __int16 *v8; // eax
  struct IShellItem *v10; // [esp+0h] [ebp-2Ch]
  unsigned __int16 *v11; // [esp+4h] [ebp-28h]
  void *v14; // [esp+1Ch] [ebp-10h] BYREF
  void *v15; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v16; // [esp+24h] [ebp-8h] BYREF

  v4 = a2;
  if ( a4 )
    *a4 = 0;
  PublishedItemCount = _GetPublishedItemCount(&v16);
  if ( PublishedItemCount < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        192,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        PublishedItemCount);
  }
  else
  {
    PublishedItemCount = 1;
    v7 = 0;
    do
    {
      if ( v7 >= v16 )
        break;
      if ( _GetPublishedItemAt(a1, v4, v7, v5, &v15) < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          WPP_SF_Dd(
            191,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            v7,
            PublishedItemCount);
      }
      else
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v15 + 20))(
               *(_DWORD *)(*(_DWORD *)v15 + 20),
               v15,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v14) < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            WPP_SF_Dd(
              190,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              v7,
              PublishedItemCount);
        }
        else
        {
          PublishedItemCount = 0;
          if ( AreItemsEqualByPath(a3, (int)v14) )
          {
            if ( a4 )
              PublishedItemCount = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v15)(
                                     **(_DWORD **)v15,
                                     v15,
                                     &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                                     a4);
          }
          else
          {
            PublishedItemCount = 1;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        v4 = a2;
      }
      ++v7;
    }
    while ( PublishedItemCount == 1 );
  }
  if ( PublishedItemCount >= 0 )
  {
    v8 = L" which is already published";
    if ( PublishedItemCount )
      v8 = L" which is not already published";
    TraceShellItem(v8, v10, v11);
  }
  return PublishedItemCount;
}
