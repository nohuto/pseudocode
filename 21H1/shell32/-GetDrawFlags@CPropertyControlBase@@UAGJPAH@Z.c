/*
 * XREFs of ?GetDrawFlags@CPropertyControlBase@@UAGJPAH@Z @ 0x698E4830
 * Callers:
 *     ?GetDrawFlags@CHyperlinkPropertyControl@@UAGJPAH@Z @ 0x69B0D1D0 (-GetDrawFlags@CHyperlinkPropertyControl@@UAGJPAH@Z.c)
 *     ?GetDrawFlags@CPathPropertyControl@@UAGJPAH@Z @ 0x69B3F210 (-GetDrawFlags@CPathPropertyControl@@UAGJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::GetDrawFlags(CPropertyControlBase *this, int *a2)
{
  int v2; // ecx

  v2 = (*((_DWORD *)this + 22) >> 2) & 1;
  if ( (*((_BYTE *)this + 88) & 2) != 0 )
    v2 |= 2u;
  *a2 = v2;
  return 0;
}
