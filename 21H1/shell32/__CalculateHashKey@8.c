/*
 * XREFs of __CalculateHashKey@8 @ 0x698B81B0
 * Callers:
 *     ?_IsNewLayout@CDUIViewFrame@@AAEHPBGPAI@Z @ 0x698B8179 (-_IsNewLayout@CDUIViewFrame@@AAEHPBGPAI@Z.c)
 *     __GrowTable@4 @ 0x69A10F6B (__GrowTable@4.c)
 *     ?_GetSQMFolderHash@CDefView@@AAEKXZ @ 0x69A4D0C0 (-_GetSQMFolderHash@CDefView@@AAEKXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall __spoils<ecx> _CalculateHashKey(unsigned __int16 *a1, _WORD *a2)
{
  unsigned int v2; // eax
  unsigned __int16 *v3; // esi
  unsigned __int16 i; // di

  v2 = 314159269;
  v3 = a1;
  for ( i = *a1; *v3; i = *v3 )
  {
    ++v3;
    v2 ^= i + (v2 >> 2) + 2080 * v2;
  }
  if ( a2 )
    *a2 = v3 - a1;
  return v2 & 0x7FFFFFFF;
}
