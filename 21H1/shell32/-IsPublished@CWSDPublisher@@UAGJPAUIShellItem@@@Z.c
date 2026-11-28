/*
 * XREFs of ?IsPublished@CWSDPublisher@@UAGJPAUIShellItem@@@Z @ 0x69B8BDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@.c)
 *     ?GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z @ 0x69CEC859 (-GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z.c)
 */

int __stdcall CWSDPublisher::IsPublished(CWSDPublisher *this, struct IShellItem *a2)
{
  int PreferredHomeGroupId; // edi
  struct _GUID *v4; // [esp+0h] [ebp-24h]
  struct IUsersFilesDescription *v5; // [esp+Ch] [ebp-18h] BYREF
  struct _GUID v6; // [esp+10h] [ebp-14h] BYREF

  PreferredHomeGroupId = GetPreferredHomeGroupId(v4);
  if ( PreferredHomeGroupId < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        130,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        PreferredHomeGroupId);
  }
  else
  {
    PreferredHomeGroupId = CWSDPublisher::_GetUserFileDescriptionForHomegroup(this, &v6, 1, &v5, 0);
    if ( !PreferredHomeGroupId )
    {
      PreferredHomeGroupId = IsPublishedAlready(v5, 0, a2, 0);
      (*(void (__thiscall **)(_DWORD, struct IUsersFilesDescription *))(*(_DWORD *)v5 + 8))(
        *(_DWORD *)(*(_DWORD *)v5 + 8),
        v5);
    }
  }
  return PreferredHomeGroupId;
}
