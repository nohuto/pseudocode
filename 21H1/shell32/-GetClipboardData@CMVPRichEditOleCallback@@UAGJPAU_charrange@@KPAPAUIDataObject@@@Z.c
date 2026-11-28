/*
 * XREFs of ?GetClipboardData@CMVPRichEditOleCallback@@UAGJPAU_charrange@@KPAPAUIDataObject@@@Z @ 0x69B39310
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ?CMVPTokenData_CreateInstance@@YGJPAV?$CDSA@UMVPTOKENDATA@@@@ABU_GUID@@PAPAX@Z @ 0x69B38E19 (-CMVPTokenData_CreateInstance@@YGJPAV-$CDSA@UMVPTOKENDATA@@@@ABU_GUID@@PAPAX@Z.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AAEJPBU_charrange@@PAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x69B3B5ED (-_FillDSAFromSelection@CMVPEditControl@@AAEJPBU_charrange@@PAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 */

HRESULT __stdcall CMVPRichEditOleCallback::GetClipboardData(
        CMVPRichEditOleCallback *this,
        struct _charrange *a2,
        unsigned int a3,
        struct IDataObject **ppv)
{
  HRESULT Instance; // esi
  LPARAM v6; // [esp+0h] [ebp-Ch]
  HDSA hdsa; // [esp+8h] [ebp-4h] BYREF

  *ppv = 0;
  if ( (SendMessageW((HWND)*(_DWORD *)(*((_DWORD *)this + 1) + 216), 0x442u, 0LL, v6) & 2) == 0 )
    return -2147467263;
  hdsa = 0;
  Instance = -2147024882;
  if ( CDSA_Base<MVPTOKENDATA>::Create(&hdsa, 5) )
  {
    Instance = CMVPEditControl::_FillDSAFromSelection(*((_DWORD *)this + 1), a2, &hdsa);
    if ( Instance < 0 || (Instance = CMVPTokenData_CreateInstance((int *)&hdsa, (void **)ppv), Instance < 0) )
    {
      if ( hdsa )
        DSA_DestroyCallback(hdsa, MVPTOKENDATA::s_DestroyCallback, 0);
    }
  }
  return Instance;
}
