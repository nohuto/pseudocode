/*
 * XREFs of ?_CanSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C360
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CDBurn_GetDefaultRecorderDriveLetter@8 @ 0x69A353EA (_CDBurn_GetDefaultRecorderDriveLetter@8.c)
 *     ?_IsBurnAvailable@@YGHPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x69A9DD79 (-_IsBurnAvailable@@YGHPAUIUnknown@@PAUIShellItemArray@@@Z.c)
 *     ?_IsCDInLiveFileSystemMode@@YGJPAUIUnknown@@PAH@Z @ 0x69A9DE0C (-_IsCDInLiveFileSystemMode@@YGJPAUIUnknown@@PAH@Z.c)
 */

int __stdcall _CanSendToCD(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  int IsCDInLiveFileSystemMode; // esi
  struct IUnknown *v6; // [esp+0h] [ebp-1Ch]
  struct IUnknown *v7; // [esp+0h] [ebp-1Ch]
  struct IShellItemArray *v8; // [esp+4h] [ebp-18h]
  int *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+Ch] [ebp-10h]
  WCHAR pszRoot[4]; // [esp+10h] [ebp-Ch] BYREF

  IsCDInLiveFileSystemMode = 0;
  *a4 = 2;
  if ( !SHRestrictionLookup(
          1073741911,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) )
  {
    if ( _IsBurnAvailable(v6, v8) )
    {
      if ( CDBurn_GetDefaultRecorderDriveLetter(pszRoot, 4u) >= 0 )
      {
        IsCDInLiveFileSystemMode = _IsCDInLiveFileSystemMode(v7, v9);
        if ( IsCDInLiveFileSystemMode >= 0 && !v10 )
          *a4 = 0;
      }
    }
  }
  return IsCDInLiveFileSystemMode;
}
