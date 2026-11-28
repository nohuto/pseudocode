/*
 * XREFs of ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18003D850
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x18003E6A4 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180042D54 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_UpdateColors(CDefView *this)
{
  unsigned int v1; // eax
  _DWORD *v2; // rdx

  if ( (*((_DWORD *)this + 200) & 0x1000) == 0 )
  {
    v1 = 0;
    v2 = (_DWORD *)((char *)this + 816);
    do
    {
      ++v1;
      *v2++ = -1879048193;
    }
    while ( v1 < 2 );
  }
  CDefView::_SetViewColors(this);
}
