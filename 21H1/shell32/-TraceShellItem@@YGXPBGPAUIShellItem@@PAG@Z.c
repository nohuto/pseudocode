/*
 * XREFs of ?TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z @ 0x69B8D6BB
 * Callers:
 *     ?Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z @ 0x69B8B894 (-Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z.c)
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 *     ?TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69B8D636 (-TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z @ 0x69B8E5F4 (-_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8F417 (-_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV-$CSimplePointerArra.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8F7C4 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescriptio.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8FA99 (-_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescr.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_SSS@28 @ 0x69B915F1 (_WPP_SF_SSS@28.c)
 */

void __userpurge TraceShellItem(
        int a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        struct IShellItem *a4,
        unsigned __int16 *a5)
{
  const wchar_t *v7; // ecx
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  pv = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         -2147123200,
         &pv) < 0 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, LPVOID *))(*(_DWORD *)a1 + 20))(
      *(_DWORD *)(*(_DWORD *)a1 + 20),
      a1,
      0,
      &pv);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    v7 = (const wchar_t *)pv;
    if ( !pv )
      v7 = L"???";
    WPP_SF_SSS(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), a2, v7, a3);
  }
  CoTaskMemFree(pv);
}
