/*
 * XREFs of SHELL32_241 @ 0x1800E5DF0
 * Callers:
 *     sub_1800E5D68 @ 0x1800E5D68 (sub_1800E5D68.c)
 *     sub_18036710C @ 0x18036710C (sub_18036710C.c)
 *     sub_1803B5064 @ 0x1803B5064 (sub_1803B5064.c)
 *     sub_1803D1990 @ 0x1803D1990 (sub_1803D1990.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     SHELL32_IsSystemUpgradeInProgress_0 @ 0x1800E5F5C (SHELL32_IsSystemUpgradeInProgress_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_241(LPWSTR lpNameBuffer, PULONG nSize)
{
  __int64 v4; // rbp
  int LastError; // ebx
  signed int Info; // eax
  _WORD *v7; // r8
  bool v8; // sf
  __int64 v10; // rax
  LPBYTE bufptr; // [rsp+20h] [rbp-248h] BYREF
  DWORD pcbBuffer; // [rsp+28h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( !lpNameBuffer || !nSize )
    return (unsigned int)-2147024809;
  v4 = *nSize;
  LastError = 0;
  if ( (unsigned int)SHELL32_IsSystemUpgradeInProgress_0() )
  {
    *lpNameBuffer = 0;
    *nSize = 0;
    return (unsigned int)LastError;
  }
  if ( !GetUserNameExW(NameDisplay, lpNameBuffer, nSize) )
  {
    pcbBuffer = 257;
    LastError = GetLastError();
    if ( !GetUserNameW(Buffer, &pcbBuffer) )
      return (unsigned int)sub_1800B4744();
    if ( LastError == 1332 )
    {
      Info = NetUserGetInfo(0LL, Buffer, 2u, &bufptr);
      LastError = Info;
      if ( !Info )
      {
        v7 = (_WORD *)*((_QWORD *)bufptr + 8);
        if ( *v7 )
        {
          LastError = sub_180092E30(lpNameBuffer, v4, (__int64)v7);
          if ( LastError >= 0 )
          {
            v10 = -1LL;
            do
              ++v10;
            while ( lpNameBuffer[v10] );
            *nSize = v10 + 1;
          }
        }
        else
        {
          LastError = -2147467259;
        }
        NetApiBufferFree(bufptr);
        goto LABEL_11;
      }
      if ( Info <= 0 )
      {
LABEL_11:
        v8 = LastError < 0;
LABEL_12:
        if ( v8 )
        {
          LastError = sub_180092E30(lpNameBuffer, v4, (__int64)Buffer);
          if ( LastError >= 0 )
            *nSize = pcbBuffer;
        }
        return (unsigned int)LastError;
      }
      LastError = (unsigned __int16)Info;
    }
    else
    {
      v8 = LastError < 0;
      if ( !LastError )
      {
        LastError = -2147467259;
        goto LABEL_11;
      }
      if ( LastError <= 0 )
        goto LABEL_12;
      LastError = (unsigned __int16)LastError;
    }
    LastError |= 0x80070000;
    goto LABEL_11;
  }
  return (unsigned int)LastError;
}
