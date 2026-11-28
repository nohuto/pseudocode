/*
 * XREFs of ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180085794
 * Callers:
 *     ?SetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG11@Z @ 0x180082078 (-SetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18020779C (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned long>(_WORD *a1, _DWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  signed int v5; // ebx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r8

  v3 = 0LL;
  if ( a1 )
  {
    v4 = 0x3FFFFFFFLL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v4;
    }
    while ( v4 );
    v5 = v4 == 0 ? 0x80070057 : 0;
    if ( v4 )
      v3 = 0x3FFFFFFF - v4;
    else
      v3 = 0LL;
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v5 < 0 )
    v6 = 0LL;
  else
    v6 = 2 * v3;
  if ( v5 < 0 )
    goto LABEL_13;
  v7 = v6 + 2;
  if ( v6 + 2 < v6 )
  {
    v5 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
    v7 = v8;
  }
  else
  {
    v5 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v5);
  if ( v5 < 0 )
    goto LABEL_13;
  if ( v7 == (unsigned int)v7 )
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  else
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
  v5 = (unsigned int)v7 != v7 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v5);
  if ( v7 == (unsigned int)v7 )
    *a2 = v7;
  else
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v5);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v5);
  return (unsigned int)v5;
}
