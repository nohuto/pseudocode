/*
 * XREFs of ?_AppendHelpLink@CInsertDiscDialog@@AAEPAGPBG@Z @ 0x69BFF49B
 * Callers:
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z @ 0x69BFF4EE (-_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z.c)
 *     ?_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z @ 0x69BFF83F (-_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

unsigned __int16 *__thiscall CInsertDiscDialog::_AppendHelpLink(CInsertDiscDialog *this, const unsigned __int16 *a2)
{
  int v2; // esi
  _DWORD *v3; // edi

  v2 = 0;
  if ( a2 )
  {
    v3 = (_DWORD *)((char *)this + 36);
    if ( *((_DWORD *)this + 9)
      || TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           (int)v3,
           (int)this,
           ResourceStringAllocCopyExLocalAlloc,
           (int)this,
           (void **)this + 9) >= 0 )
    {
      return (unsigned __int16 *)ShellConstructMessageStringW((int)g_hinst, (int)L"%1\n\n%2", a2, *v3);
    }
  }
  return (unsigned __int16 *)v2;
}
