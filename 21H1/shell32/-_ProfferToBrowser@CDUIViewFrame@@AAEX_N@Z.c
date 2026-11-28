/*
 * XREFs of ?_ProfferToBrowser@CDUIViewFrame@@AAEX_N@Z @ 0x698B684F
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UAGJXZ @ 0x698B4A40 (-DestroyFrameWindow@CDUIViewFrame@@UAGJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDUIViewFrame::_ProfferToBrowser(CDUIViewFrame *this, bool a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 43);
  if ( a2 )
  {
    if ( !v3 )
    {
      *((_DWORD *)this + 43) = 1;
      IUnknown_ProfferService(*((_DWORD *)this + 12), &IID_IFrameManager, (char *)this + 24, (char *)this + 164);
      IUnknown_ProfferService(*((_DWORD *)this + 12), &SID_PerLayoutPropertyBag, (char *)this + 24, (char *)this + 168);
    }
  }
  else if ( v3 )
  {
    if ( *((_DWORD *)this + 41) )
      IUnknown_ProfferService(*((_DWORD *)this + 12), &IID_IFrameManager, 0, (char *)this + 164);
    if ( *((_DWORD *)this + 42) )
      IUnknown_ProfferService(*((_DWORD *)this + 12), &SID_PerLayoutPropertyBag, 0, (char *)this + 168);
    *((_DWORD *)this + 43) = 0;
  }
}
