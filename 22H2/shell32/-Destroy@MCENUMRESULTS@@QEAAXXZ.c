/*
 * XREFs of ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18049DE60
 * Callers:
 *     ??1CMCEnumJob@@UEAA@XZ @ 0x18049D6B0 (--1CMCEnumJob@@UEAA@XZ.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18049D7A8 (--1CMultiComplete@@AEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18049DDC0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x18049F5CC (-_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 */

void __fastcall MCENUMRESULTS::Destroy(MCENUMRESULTS *this)
{
  struct _DSA *v2; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    g_pfn_DSA_DestroyCallback(*(HDSA *)this, s_DSACandidateDestroyCB, 0LL);
    *(_QWORD *)this = 0LL;
  }
}
