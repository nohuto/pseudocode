/*
 * XREFs of ?SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z @ 0x1801DCB7C
 * Callers:
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1801DC9BC (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 * Callees:
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::SetAdditionalAnimationSetting(PVOID pvParam)
{
  unsigned __int64 v1; // rsi
  UINT *v2; // rdi
  unsigned int v3; // ebx
  __int64 result; // rax
  signed int LastError; // ecx
  _DWORD pvParama[2]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v7[6]; // [rsp+28h] [rbp-30h] BYREF

  v1 = (unsigned int)pvParam;
  v2 = v7;
  v7[0] = 4099;
  v3 = 0;
  v7[1] = 4101;
  v7[2] = 4103;
  v7[3] = 4117;
  v7[4] = 4119;
  while ( SystemParametersInfoW(*v2, 0, (PVOID)v1, 3u) )
  {
    ++v3;
    ++v2;
    if ( v3 >= 5 )
    {
      pvParama[0] = 8;
      pvParama[1] = v1;
      if ( SystemParametersInfoW(0x49u, 0, pvParama, 3u) )
        return 0LL;
      break;
    }
  }
  LastError = GetLastError();
  result = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    return (unsigned int)LastError;
  return result;
}
