/*
 * XREFs of _PathComposeWithArgs@8 @ 0x69A65F03
 * Callers:
 *     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763 (-_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z.c)
 *     ?_ValidateLink@@YGHPAULINKPROP_DATA@@@Z @ 0x69C4AF61 (-_ValidateLink@@YGHPAULINKPROP_DATA@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z @ 0x69C7014B (-_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

__int16 __usercall PathComposeWithArgs@<ax>(LPWSTR lpsz@<ecx>, unsigned __int16 *a2@<edx>, unsigned int a3@<esi>)
{
  __int16 result; // ax
  int v6; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-8h]

  result = PathQuoteSpacesW(lpsz);
  if ( *a2 )
  {
    v6 = wcslen(lpsz);
    if ( v6 < 257 )
    {
      lpsz[v6] = 32;
      return StringCchCopyW(260 - (v6 + 1), (char *)&lpsz[v6 + 1], a2, a3, v8);
    }
  }
  return result;
}
