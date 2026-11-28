/*
 * XREFs of _UrlEncode@8 @ 0x103CE69D
 * Callers:
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z @ 0x1020949D (-s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YGJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PBGII2PAPAG@Z @ 0x1020D5EA (-SerializeDirectQuery@QueryStringSerializer@@YGJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PBGII2PA.c)
 *     ?SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z @ 0x1020D705 (-SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YGJPBG00PAPAG@Z @ 0x1020D798 (-SerializePerfPing@QueryStringSerializer@@YGJPBG00PAPAG@Z.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z @ 0x1020D82B (-SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _WideStrToUrlEncode@12 @ 0x103CE6E3 (_WideStrToUrlEncode@12.c)
 */

HRESULT __fastcall UrlEncode(const WCHAR *a1, LPWSTR *ppwsz)
{
  HRESULT result; // eax
  CHAR psz[2084]; // [esp+4h] [ebp-828h] BYREF

  *ppwsz = 0;
  result = WideStrToUrlEncode(a1, (int)a1);
  if ( result >= 0 )
    return SHStrDupA(psz, ppwsz);
  return result;
}
