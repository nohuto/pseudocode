/*
 * XREFs of ?Release@CUserAssist@@UAGKXZ @ 0x69965660
 * Callers:
 *     ?CUserAssist_CleanUp@@YGXXZ @ 0x69958A7C (-CUserAssist_CleanUp@@YGXXZ.c)
 *     _CUserAssist_CreateInstance@12 @ 0x69966900 (_CUserAssist_CreateInstance@12.c)
 *     ?CUserAssist_CI2@@YGJPAPAVCUserAssist@@@Z @ 0x69966960 (-CUserAssist_CI2@@YGJPAPAVCUserAssist@@@Z.c)
 *     ?Release@CUserAssist@@W3AGKXZ @ 0x699B3C90 (-Release@CUserAssist@@W3AGKXZ.c)
 * Callees:
 *     ??_ECUserAssist@@EAEPAXI@Z @ 0x69C96A20 (--_ECUserAssist@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CUserAssist::Release(CUserAssist *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CUserAssist::`vector deleting destructor'(this, 1);
  return v1;
}
