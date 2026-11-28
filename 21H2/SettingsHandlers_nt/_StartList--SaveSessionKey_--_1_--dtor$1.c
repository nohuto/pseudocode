/*
 * XREFs of _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x18022C1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StartList::SaveSessionKey_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CRegKey::~CRegKey((HKEY *)(a2 + 120));
}
