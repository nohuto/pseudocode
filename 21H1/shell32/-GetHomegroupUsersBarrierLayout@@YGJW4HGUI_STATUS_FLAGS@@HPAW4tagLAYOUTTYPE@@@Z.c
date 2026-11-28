/*
 * XREFs of ?GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z @ 0x69CED58E
 * Callers:
 *     ?GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z @ 0x69CED55E (-GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FreeSharingSettingsMembers@@YGXPAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x69CEC769 (-FreeSharingSettingsMembers@@YGXPAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YGJPBGPAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x69CEC9CE (-GetPreferredHomegroupSharingPreferencesForUser@@YGJPBGPAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 *     ?HGIsConnectedUser@@YG_NPBG@Z @ 0x69CECBAB (-HGIsConnectedUser@@YG_NPBG@Z.c)
 *     ?GetUserNameForHomeGroupAPIs@@YGJPAGK@Z @ 0x69CED673 (-GetUserNameForHomeGroupAPIs@@YGJPAGK@Z.c)
 */

int __fastcall GetHomegroupUsersBarrierLayout(__int16 a1, int a2, _DWORD *a3)
{
  int v3; // edi
  unsigned __int16 *v5; // [esp+0h] [ebp-228h]
  unsigned int v6; // [esp+4h] [ebp-224h]
  struct _GUID v7; // [esp+8h] [ebp-220h] BYREF
  WCHAR v8[258]; // [esp+20h] [ebp-208h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( (a1 & 8) != 0 )
    goto LABEL_7;
  if ( (a1 & 4) != 0 )
  {
    *a3 = 21;
    return v3;
  }
  if ( (a1 & 0x400) != 0 )
  {
    *a3 = 24;
    return v3;
  }
  if ( (a1 & 0x800) != 0 )
  {
LABEL_7:
    *a3 = 22;
    return v3;
  }
  if ( (a1 & 0x1300) != 0 )
  {
    *a3 = 27;
  }
  else if ( (a1 & 0x10) != 0 && a2 )
  {
    v3 = -2147467262;
    if ( a1 < 0 && GetUserNameForHomeGroupAPIs(v5, v6) >= 0 && !HGIsConnectedUser(v8) )
    {
      if ( GetPreferredHomegroupSharingPreferencesForUser((int)v8, &v7) >= 0 && (v7.Data2 & 0xF) == 0 )
      {
        *a3 = 26;
        v3 = 0;
      }
      FreeSharingSettingsMembers(&v7);
    }
  }
  else
  {
    return -2147467262;
  }
  return v3;
}
