/*
 * XREFs of ?AddRef@CMVPEditControl@@WEI@EAAKXZ @ 0x180151600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::AddRef(__int64 a1)
{
  return CPropertyControlBase::AddRef((CPropertyControlBase *)(a1 - 72));
}
