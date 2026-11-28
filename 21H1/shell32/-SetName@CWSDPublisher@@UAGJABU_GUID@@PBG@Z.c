/*
 * XREFs of ?SetName@CWSDPublisher@@UAGJABU_GUID@@PBG@Z @ 0x69B8D460
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16 (-_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectColle.c)
 */

int __userpurge CWSDPublisher::SetName@<eax>(
        int a1@<esi>,
        CWSDPublisher *this,
        const struct _GUID *a3,
        const unsigned __int16 *a4)
{
  int UserFileDescriptionForHomegroup; // edi
  struct IObjectCollection *v6; // [esp+10h] [ebp-Ch] BYREF
  struct IUsersFilesDescription *v7; // [esp+14h] [ebp-8h] BYREF

  UserFileDescriptionForHomegroup = CWSDPublisher::_GetUserFileDescriptionForHomegroup(
                                      (CWSDPublisher *)((char *)this - 16),
                                      a3,
                                      0,
                                      &v7,
                                      &v6);
  if ( UserFileDescriptionForHomegroup >= 0 )
  {
    UserFileDescriptionForHomegroup = (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, const unsigned __int16 *, _DWORD, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v7 + 16))(
                                        *(_DWORD *)(*(_DWORD *)v7 + 16),
                                        v7,
                                        a4,
                                        0,
                                        0,
                                        0,
                                        0,
                                        a1);
    if ( UserFileDescriptionForHomegroup < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          126,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          UserFileDescriptionForHomegroup);
    }
    else
    {
      UserFileDescriptionForHomegroup = CWSDPublisher::_UpdatePublishedMessage(
                                          (CWSDPublisher *)((char *)this - 16),
                                          a3,
                                          v7,
                                          v6);
    }
    (*(void (__thiscall **)(_DWORD, struct IUsersFilesDescription *))(*(_DWORD *)v7 + 8))(
      *(_DWORD *)(*(_DWORD *)v7 + 8),
      v7);
  }
  return UserFileDescriptionForHomegroup;
}
