/*
 * XREFs of ?_CreateUsersFilesDescription@CWSDPublisher@@AAEJPBGPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69B8DFC8
 * Callers:
 *     ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E (-_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV-$CSimplePointerArrayRelease@VCItem.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _CPublishedUsersFilesDescription_CreateInstance@12 @ 0x69C51CDD (_CPublishedUsersFilesDescription_CreateInstance@12.c)
 */

int __userpurge CWSDPublisher::_CreateUsersFilesDescription@<eax>(
        CWSDPublisher *this@<ecx>,
        int a2@<esi>,
        const unsigned __int16 *a3,
        struct IObjectCollection *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v6; // edi
  _DWORD *v7; // eax
  int v8; // ecx
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  *a6 = 0;
  v6 = CPublishedUsersFilesDescription_CreateInstance(&ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, char *, char *, const unsigned __int16 *, _DWORD, char *, int))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           (char *)this + 538,
           (char *)this + 24,
           a3,
           *((_DWORD *)this + 272),
           (char *)this + 1052,
           a2);
    if ( v6 < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_12;
      v8 = 194;
    }
    else
    {
      v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))a4->lpVtbl->AddObject)(
             a4->lpVtbl->AddObject,
             a4,
             ppv);
      if ( v6 >= 0 )
      {
        v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
               a6);
LABEL_12:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return v6;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_12;
      v8 = 193;
    }
    WPP_SF_d(v8, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v7[24], v7[25], v6);
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      195,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      v6);
  return v6;
}
