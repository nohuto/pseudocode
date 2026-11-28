/*
 * XREFs of ?Release@CShare@@QAEKXZ @ 0x69C52405
 * Callers:
 *     ??$DPA_ReleaseCB@VCShare@@@@YGHPAVCShare@@PAX@Z @ 0x69C51D70 (--$DPA_ReleaseCB@VCShare@@@@YGHPAVCShare@@PAX@Z.c)
 *     ??_GCMtPtRemote@@EAEPAXI@Z @ 0x69C51E50 (--_GCMtPtRemote@@EAEPAXI@Z.c)
 *     ??_GGFAGVICALL@@QAEPAXI@Z @ 0x69C51F0C (--_GGFAGVICALL@@QAEPAXI@Z.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CGPAVCShare@@PBG@Z @ 0x69C5277B (-_GetOrCreateShareFromID@CMtPtRemote@@CGPAVCShare@@PBG@Z.c)
 * Callees:
 *     ??_GCShare@@AAEPAXI@Z @ 0x69C51E99 (--_GCShare@@AAEPAXI@Z.c)
 */

signed __int32 __thiscall CShare::Release(CShare *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 43);
  if ( !v1 && this )
    CShare::`scalar deleting destructor'((HLOCAL *)this, (unsigned int)this);
  return v1;
}
