/*
 * XREFs of ?GetName@CWSDPublisher@@UAGJABU_GUID@@PAPAG@Z @ 0x69B8ACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@.c)
 */

int __stdcall CWSDPublisher::GetName(CWSDPublisher *this, const struct _GUID *a2, unsigned __int16 **a3)
{
  int UserFileDescriptionForHomegroup; // edi
  struct IUsersFilesDescription *v5; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  UserFileDescriptionForHomegroup = CWSDPublisher::_GetUserFileDescriptionForHomegroup(
                                      (CWSDPublisher *)((char *)this - 16),
                                      a2,
                                      0,
                                      &v5,
                                      0);
  if ( UserFileDescriptionForHomegroup >= 0 )
  {
    UserFileDescriptionForHomegroup = (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, unsigned __int16 **, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v5 + 12))(
                                        *(_DWORD *)(*(_DWORD *)v5 + 12),
                                        v5,
                                        a3,
                                        0,
                                        0,
                                        0,
                                        0);
    if ( UserFileDescriptionForHomegroup < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        125,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        UserFileDescriptionForHomegroup);
    }
    (*(void (__thiscall **)(_DWORD, struct IUsersFilesDescription *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  }
  return UserFileDescriptionForHomegroup;
}
