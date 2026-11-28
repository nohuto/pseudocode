/*
 * XREFs of _SHGetUserDisplayName@8 @ 0x69A66EA0
 * Callers:
 *     ?InitPropVariantFromCurrentUser@@YGJPAUtagPROPVARIANT@@@Z @ 0x69AB5322 (-InitPropVariantFromCurrentUser@@YGJPAUtagPROPVARIANT@@@Z.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AAE_NXZ @ 0x69B4C03E (-_IsCurrentUser@CPublishedItemsFolder@@AAE_NXZ.c)
 *     ?Initialize@CWSDPublisher@@QAEJXZ @ 0x69B8BA86 (-Initialize@CWSDPublisher@@QAEJXZ.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CGKPAX@Z @ 0x69BA3990 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CGKPAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsSystemUpgradeInProgress@0 @ 0x69CC308A (_IsSystemUpgradeInProgress@0.c)
 */

int __stdcall SHGetUserDisplayName(char *lpNameBuffer, PULONG nSize)
{
  int LastError; // esi
  DWORD v3; // eax
  signed int Info; // eax
  bool v5; // sf
  signed int v6; // eax
  bool v7; // sf
  unsigned int v9; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-220h]
  int v11; // [esp+10h] [ebp-214h]
  LPBYTE bufptr; // [esp+14h] [ebp-210h] BYREF
  DWORD pcbBuffer; // [esp+18h] [ebp-20Ch] BYREF
  WCHAR Buffer[258]; // [esp+1Ch] [ebp-208h] BYREF

  if ( !lpNameBuffer || !nSize )
    return -2147024809;
  v11 = *nSize;
  LastError = 0;
  if ( IsSystemUpgradeInProgress() )
  {
    v3 = 0;
    *(_WORD *)lpNameBuffer = 0;
LABEL_24:
    *nSize = v3;
    return LastError;
  }
  if ( !GetUserNameExW(NameDisplay, (LPWSTR)lpNameBuffer, nSize) )
  {
    pcbBuffer = 257;
    LastError = GetLastError();
    if ( !GetUserNameW(Buffer, &pcbBuffer) )
    {
      v6 = GetLastError();
      LastError = v6;
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        LastError = (unsigned __int16)v6 | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        return -2147467259;
      return LastError;
    }
    if ( LastError == 1332 )
    {
      Info = NetUserGetInfo(0, Buffer, 2u, &bufptr);
      LastError = Info;
      if ( !Info )
      {
        if ( **((_WORD **)bufptr + 9) )
        {
          LastError = StringCchCopyW(v11, lpNameBuffer, *((unsigned __int16 **)bufptr + 9), v9, v10);
          if ( LastError >= 0 )
            *nSize = wcslen((const unsigned __int16 *)lpNameBuffer) + 1;
        }
        else
        {
          LastError = -2147467259;
        }
        NetApiBufferFree(bufptr);
        goto LABEL_20;
      }
      if ( Info <= 0 )
      {
LABEL_20:
        v5 = LastError < 0;
        goto LABEL_21;
      }
    }
    else
    {
      v5 = LastError < 0;
      if ( !LastError )
      {
        LastError = -2147467259;
        goto LABEL_20;
      }
      if ( LastError <= 0 )
      {
LABEL_21:
        if ( v5 )
        {
          LastError = StringCchCopyW(v11, lpNameBuffer, Buffer, v9, v10);
          if ( LastError >= 0 )
          {
            v3 = pcbBuffer;
            goto LABEL_24;
          }
        }
        return LastError;
      }
    }
    LastError = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_20;
  }
  return LastError;
}
