/*
 * XREFs of ?Attach@MCENUMRESULTS@@QAEXPAU1@@Z @ 0x69C3D0F4
 * Callers:
 *     ?_OnEnumComplete@CMultiComplete@@AAEHPAUMCENUMRESULTS@@J@Z @ 0x69C3E696 (-_OnEnumComplete@CMultiComplete@@AAEHPAUMCENUMRESULTS@@J@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

void __thiscall MCENUMRESULTS::Attach(HDSA *this, struct _DSA **a2)
{
  struct _DSA *v3; // eax
  struct _DSA *v4; // eax

  if ( this[1] )
  {
    DSA_Destroy(this[1]);
    this[1] = 0;
  }
  if ( *this )
  {
    DSA_DestroyCallback(*this, s_DSACandidateDestroyCB, 0);
    *this = 0;
  }
  v3 = *a2;
  *a2 = 0;
  *this = v3;
  v4 = a2[1];
  a2[1] = 0;
  this[1] = v4;
  this[2] = a2[2];
}
