/*
 * XREFs of ?SetUI@CAutoplayUIData@@QAEJPAVCAutoplayDialog@@@Z @ 0x101D48E1
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z @ 0x101D4915 (-TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 */

int __thiscall CAutoplayUIData::SetUI(CAutoplayUIData *this, struct CAutoplayDialog *a2)
{
  CAutoPlayHandlerChooser *v3; // ecx

  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)a2 + 36);
  v3 = (CAutoPlayHandlerChooser *)*((_DWORD *)this + 140);
  if ( v3 )
    CAutoPlayHandlerChooser::Release(v3);
  *((_DWORD *)this + 140) = a2;
  return 0;
}
