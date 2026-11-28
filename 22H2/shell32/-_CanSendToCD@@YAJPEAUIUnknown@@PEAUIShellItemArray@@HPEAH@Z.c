/*
 * XREFs of ?_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180283330
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     CDBurn_GetDefaultRecorderDriveLetter @ 0x1801FAAD8 (CDBurn_GetDefaultRecorderDriveLetter.c)
 *     ?_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180285350 (-_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z @ 0x180285410 (-_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z.c)
 */

__int64 __fastcall _CanSendToCD(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  int IsCDInLiveFileSystemMode; // ebx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 2;
  IsCDInLiveFileSystemMode = 0;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    if ( (unsigned int)_IsBurnAvailable(a1, a2) )
    {
      if ( CDBurn_GetDefaultRecorderDriveLetter(&pszRoot, 4u) >= 0 )
      {
        IsCDInLiveFileSystemMode = _IsCDInLiveFileSystemMode(a1, &v9);
        if ( IsCDInLiveFileSystemMode >= 0 && !v9 )
          *a4 = 0;
      }
    }
  }
  return (unsigned int)IsCDInLiveFileSystemMode;
}
