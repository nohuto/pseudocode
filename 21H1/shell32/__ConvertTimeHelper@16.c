/*
 * XREFs of __ConvertTimeHelper@16 @ 0x69A23BEC
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69A227CD (-_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteUnresolvedDateTime@@YGJABUtagPROPVARIANT@@HPAGK@Z @ 0x69A22F9F (-_WriteUnresolvedDateTime@@YGJABUtagPROPVARIANT@@HPAGK@Z.c)
 *     ?v_SetValue@CCalendarControl@@EAEJPAUIUnknown@@@Z @ 0x69A238B0 (-v_SetValue@CCalendarControl@@EAEJPAUIUnknown@@@Z.c)
 *     _InitPropVariantFromFileTimeEx@16 @ 0x69A23B0C (_InitPropVariantFromFileTimeEx@16.c)
 *     _InitPropVariantFromSystemTimeEx@16 @ 0x69A23B77 (_InitPropVariantFromSystemTimeEx@16.c)
 *     _FileTimeToVariantTime@8 @ 0x69A35463 (_FileTimeToVariantTime@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ClearTime@@YGXPAXW4SHTIME_FLAGS@@@Z @ 0x69A21E76 (-_ClearTime@@YGXPAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertFromSystemTime@@YGJPBU_SYSTEMTIME@@PAXW4SHTIME_FLAGS@@@Z @ 0x69A21EB0 (-_ConvertFromSystemTime@@YGJPBU_SYSTEMTIME@@PAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YGJPAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x69A21F2D (-_ConvertTimeZone@@YGJPAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YGJPBXW4SHTIME_FLAGS@@PAU_SYSTEMTIME@@@Z @ 0x69A21FF0 (-_ConvertToSystemTime@@YGJPBXW4SHTIME_FLAGS@@PAU_SYSTEMTIME@@@Z.c)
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
