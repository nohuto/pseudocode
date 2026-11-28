/*
 * XREFs of __ConvertTimeHelper@16 @ 0x103CE7C6
 * Callers:
 *     _InitPropVariantFromFileTimeEx@16 @ 0x103CE628 (_InitPropVariantFromFileTimeEx@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_ClearTime@@YGXPAXW4SHTIME_FLAGS@@@Z @ 0x103CE223 (-_ClearTime@@YGXPAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertFromSystemTime@@YGJPBU_SYSTEMTIME@@PAXW4SHTIME_FLAGS@@@Z @ 0x103CE25D (-_ConvertFromSystemTime@@YGJPBU_SYSTEMTIME@@PAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YGJPAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x103CE2DA (-_ConvertTimeZone@@YGJPAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YGJPBXW4SHTIME_FLAGS@@PAU_SYSTEMTIME@@@Z @ 0x103CE39D (-_ConvertToSystemTime@@YGJPBXW4SHTIME_FLAGS@@PAU_SYSTEMTIME@@@Z.c)
 */

int __fastcall _ConvertTimeHelper(const FILETIME *a1, int a2, _FILETIME *a3, int a4)
{
  int v4; // ebx
  __int16 v6; // [esp+Ch] [ebp-1Ch]
  _SYSTEMTIME v7; // [esp+14h] [ebp-14h] BYREF

  v4 = 0;
  v6 = a2;
  if ( a2 == a4 )
  {
    switch ( (unsigned __int8)a2 )
    {
      case 1u:
        a3->dwLowDateTime = a1->dwLowDateTime;
        a3->dwHighDateTime = a1->dwHighDateTime;
        break;
      case 2u:
        a3->dwLowDateTime = a1->dwLowDateTime;
        a3->dwHighDateTime = a1->dwHighDateTime;
        a3[1].dwLowDateTime = a1[1].dwLowDateTime;
        a3[1].dwHighDateTime = a1[1].dwHighDateTime;
        break;
      case 3u:
        *a3 = *a1;
        break;
      default:
        v4 = -2147418113;
LABEL_12:
        _ClearTime(a3, a4);
        return v4;
    }
  }
  else
  {
    memset(&v7, 0, sizeof(v7));
    v4 = _ConvertToSystemTime(a1, a2, &v7);
    if ( v4 < 0 )
      goto LABEL_12;
    v4 = _ConvertTimeZone((CTimeZoneInformationCache_InitOnDemand *)&v7, v6, a4);
    if ( v4 < 0 )
      goto LABEL_12;
    v4 = _ConvertFromSystemTime((int)&v7, a3, a4);
    if ( v4 < 0 )
      goto LABEL_12;
  }
  return v4;
}
