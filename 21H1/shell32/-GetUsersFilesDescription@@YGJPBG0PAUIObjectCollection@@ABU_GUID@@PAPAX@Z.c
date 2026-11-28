/*
 * XREFs of ?GetUsersFilesDescription@@YGJPBG0PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69B8B42E
 * Callers:
 *     ?GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z @ 0x69B8B6D8 (-GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E (-_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV-$CSimplePointerArrayRelease@VCItem.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

int __userpurge GetUsersFilesDescription@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IObjectCollection *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v8; // eax
  int v9; // edi
  LPCWCH v12; // [esp+18h] [ebp-14h] BYREF
  void *v13; // [esp+1Ch] [ebp-10h] BYREF
  LPCWCH lpString1; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v15; // [esp+24h] [ebp-8h] BYREF

  a5->lpVtbl = 0;
  v8 = *(_DWORD *)a3;
  lpString1 = a3;
  v9 = -2147467259;
  if ( (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, unsigned int *))(v8 + 12))(
         *(_DWORD *)(v8 + 12),
         a3,
         &v15) >= 0
    && v15 )
  {
    if ( (*(int (__thiscall **)(_DWORD, LPCWCH, _DWORD, GUID *, void **))(*(_DWORD *)lpString1 + 16))(
           *(_DWORD *)(*(_DWORD *)lpString1 + 16),
           lpString1,
           0,
           &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
           &v13) < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          154,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          5);
    }
    else
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, LPCWCH *, _DWORD, LPCWCH *))(*(_DWORD *)v13 + 12))(
             *(_DWORD *)(*(_DWORD *)v13 + 12),
             v13,
             0,
             0,
             &v12,
             0,
             &lpString1) < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            153,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            5);
      }
      else
      {
        if ( CompareStringOrdinal(lpString1, -1, a2, -1, 1) == 2
          && (!a1 || CompareStringOrdinal(v12, -1, a1, -1, 1) == 2) )
        {
          v9 = (**(int (__thiscall ***)(_DWORD, void *, const unsigned __int16 *, struct IObjectCollection *))v13)(
                 **(_DWORD **)v13,
                 v13,
                 a4,
                 a5);
        }
        CoTaskMemFree((LPVOID)v12);
        CoTaskMemFree((LPVOID)lpString1);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
  }
  return v9;
}
