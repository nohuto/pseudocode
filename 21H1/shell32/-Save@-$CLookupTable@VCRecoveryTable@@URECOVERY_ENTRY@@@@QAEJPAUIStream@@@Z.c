/*
 * XREFs of ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@@Z @ 0x69978C85
 * Callers:
 *     ?WriteLocations@CIconCache@@QAEJPAUIStream@@@Z @ 0x69978BCC (-WriteLocations@CIconCache@@QAEJPAUIStream@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?Save@RECOVERY_ENTRY@@QAEJPAUIStream@@@Z @ 0x69978CEA (-Save@RECOVERY_ENTRY@@QAEJPAUIStream@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Save(HDSA *this, IStream *pstm)
{
  int v3; // esi
  int v4; // eax
  HRESULT result; // eax
  RECOVERY_ENTRY *ItemPtr; // eax
  int pv; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( *this )
    v4 = *(_DWORD *)*this;
  else
    v4 = 0;
  pv = v4;
  result = IStream_Write(pstm, &pv, 4u);
  while ( result >= 0 && v3 < pv )
  {
    ItemPtr = (RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(*this, v3);
    result = RECOVERY_ENTRY::Save(ItemPtr, pstm);
    ++v3;
  }
  return result;
}
