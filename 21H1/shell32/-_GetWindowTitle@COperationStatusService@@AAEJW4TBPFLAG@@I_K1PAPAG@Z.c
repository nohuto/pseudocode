/*
 * XREFs of ?_GetWindowTitle@COperationStatusService@@AAEJW4TBPFLAG@@I_K1PAPAG@Z @ 0x69B25A40
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 */

int __thiscall COperationStatusService::_GetWindowTitle(
        COperationStatusService *this,
        enum TBPFLAG a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        LPWSTR *ppwsz)
{
  UINT v6; // eax
  int result; // eax
  WCHAR psz[260]; // [esp+4h] [ebp-20Ch] BYREF

  *ppwsz = 0;
  if ( (a2 & 4) != 0 )
  {
    v6 = a3 != 1 ? 33160 : 33157;
  }
  else if ( (a2 & 8) != 0 )
  {
    v6 = a3 != 1 ? 33162 : 33159;
  }
  else
  {
    v6 = a3 != 1 ? 33161 : 33158;
  }
  result = _FormatMessageFromId(v6, psz, 0x104u, a3);
  if ( result >= 0 )
  {
    result = SHStrDupW(psz, ppwsz);
    if ( result < 0 )
      *ppwsz = 0;
  }
  return result;
}
