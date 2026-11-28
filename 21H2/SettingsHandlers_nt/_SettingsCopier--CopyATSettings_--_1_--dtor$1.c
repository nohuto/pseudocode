/*
 * XREFs of _SettingsCopier::CopyATSettings_::_1_::dtor$1 @ 0x1802419EC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SettingsCopier::CopyATSettings_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CRegKey::~CRegKey((HKEY *)(a2 + 168));
}
