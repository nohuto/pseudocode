/*
 * XREFs of ?_GetStreamSize@CLegacyViewState@@AAEKPAUIStream@@@Z @ 0x69C5B619
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z @ 0x69C5B535 (-LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __thiscall CLegacyViewState::_GetStreamSize(CLegacyViewState *this, struct IStream *pstm)
{
  int v2; // esi
  ULARGE_INTEGER pui; // [esp+4h] [ebp-Ch] BYREF

  v2 = 0;
  if ( IStream_Size(pstm, &pui) >= 0 && !pui.HighPart )
    return pui.LowPart;
  return v2;
}
