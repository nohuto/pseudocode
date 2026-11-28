/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IAEXW4COVER_SHEET_STATE@1@PBGJ@Z @ 0x698B29AF
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IAEJXZ @ 0x698B3FE2 (-_Update@CReadingPaneModuleInner@@IAEJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ @ 0x69BEEAE0 (-Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEF010 (-OnEvent@CReadingPaneModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CReadingPaneModuleInner::_UpdateCoverSheets(int this, int a2, void *a3, int a4)
{
  unsigned int v4; // edi
  int v6; // ecx
  int result; // eax
  HLOCAL hMem; // [esp+Ch] [ebp-20h] BYREF
  _DWORD v9[6]; // [esp+10h] [ebp-1Ch]

  v4 = 0;
  hMem = a3;
  v9[0] = 0;
  v9[1] = 38245;
  v9[2] = 1;
  v9[3] = 38246;
  v9[4] = 2;
  v9[5] = 50258;
  do
  {
    if ( v9[2 * v4] == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(this + 164), 10);
      if ( TResourceStringAllocCopyEx<unsigned short *>(
             (int)g_hinst,
             v6,
             (int)ResourceStringAllocCopyExLocalAlloc,
             v6,
             (int)&hMem) >= 0 )
      {
        DirectUI::Element::SetContentString(*(DirectUI::Element **)(this + 164), (const unsigned __int16 *)hMem);
        DirectUI::Element::SetAccName(*(DirectUI::Element **)(this + 164), (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
      goto LABEL_5;
    }
    ++v4;
  }
  while ( v4 < 3 );
  switch ( a2 )
  {
    case 3:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(this + 164), 10);
      DirectUI::Element::SetContentString(*(DirectUI::Element **)(this + 164), (const unsigned __int16 *)hMem);
      DirectUI::Element::SetAccName(*(DirectUI::Element **)(this + 164), (const unsigned __int16 *)hMem);
      goto LABEL_5;
    case 4:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(this + 164), -3);
LABEL_5:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(this + 176), -1);
      break;
    case 5:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(this + 164), -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(this + 176), -3);
      break;
  }
  *(_DWORD *)(this + 184) = a2 != 0;
  result = a4;
  *(_DWORD *)(this + 188) = a4;
  return result;
}
