/*
 * XREFs of ?_IsNewLayout@CDUIViewFrame@@AAEHPBGPAI@Z @ 0x698B8179
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     __CalculateHashKey@8 @ 0x698B81B0 (__CalculateHashKey@8.c)
 */

int __thiscall CDUIViewFrame::_IsNewLayout(CDUIViewFrame *this, const unsigned __int16 *a2, unsigned int *a3)
{
  int v4; // edi
  unsigned int v5; // eax

  v4 = 0;
  v5 = _CalculateHashKey(a2, 0);
  if ( v5 != *((_DWORD *)this + 44) )
  {
    v4 = 1;
    if ( a3 )
      *a3 = v5;
  }
  return v4;
}
