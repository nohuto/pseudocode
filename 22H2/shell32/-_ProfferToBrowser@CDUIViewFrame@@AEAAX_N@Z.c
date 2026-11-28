/*
 * XREFs of ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x1800D51BC
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180049360 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18010AB40 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIViewFrame::_ProfferToBrowser(CDUIViewFrame *this, char a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 72);
  if ( a2 )
  {
    if ( !v2 )
    {
      *((_DWORD *)this + 72) = 1;
      IUnknown_ProfferService(*((_QWORD *)this + 12), &IID_IFrameManager, (char *)this + 48);
      IUnknown_ProfferService(*((_QWORD *)this + 12), &SID_PerLayoutPropertyBag, (char *)this + 48);
    }
  }
  else if ( v2 )
  {
    if ( *((_DWORD *)this + 70) )
      IUnknown_ProfferService(*((_QWORD *)this + 12), &IID_IFrameManager, 0LL);
    if ( *((_DWORD *)this + 71) )
      IUnknown_ProfferService(*((_QWORD *)this + 12), &SID_PerLayoutPropertyBag, 0LL);
    *((_DWORD *)this + 72) = 0;
  }
}
