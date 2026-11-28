/*
 * XREFs of ?Release@CAutoplayUIData@@QAEKXZ @ 0x101D4747
 * Callers:
 *     ??$DPA_ReleaseCB@VCAutoplayUIData@@@@YGHPAVCAutoplayUIData@@PAX@Z @ 0x101D45B0 (--$DPA_ReleaseCB@VCAutoplayUIData@@@@YGHPAVCAutoplayUIData@@PAX@Z.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4788 (-RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4827 (-SetExclusive@CAutoplayUIManager@@QAEJPBG@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z @ 0x101D4915 (-TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z.c)
 *     ?_GetUIData@CAutoplayUIManager@@AAEJPBGPAPAVCAutoplayUIData@@@Z @ 0x101D4A52 (-_GetUIData@CAutoplayUIManager@@AAEJPBGPAPAVCAutoplayUIData@@@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 */

signed __int32 __thiscall CAutoplayUIData::Release(CAutoplayUIData *this)
{
  signed __int32 v2; // edi
  CAutoPlayHandlerChooser *v3; // ecx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 138);
  if ( !v2 && this )
  {
    v3 = (CAutoPlayHandlerChooser *)*((_DWORD *)this + 140);
    *(_DWORD *)this = &CAutoplayUIData::`vftable';
    if ( v3 )
    {
      CAutoPlayHandlerChooser::Release(v3);
      *((_DWORD *)this + 140) = 0;
    }
    operator delete(this);
  }
  return v2;
}
