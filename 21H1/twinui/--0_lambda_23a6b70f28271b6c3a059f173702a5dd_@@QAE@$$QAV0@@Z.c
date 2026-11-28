/*
 * XREFs of ??0_lambda_23a6b70f28271b6c3a059f173702a5dd_@@QAE@$$QAV0@@Z @ 0x103074BB
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_23a6b70f28271b6c3a059f173702a5dd_@@@ComTaskPool@Internal@Windows@@V_lambda_23a6b70f28271b6c3a059f173702a5dd_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_23a6b70f28271b6c3a059f173702a5dd_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_23a6b70f28271b6c3a059f173702a5dd_@@@Z @ 0x10306CAF (--$Make@V-$CTaskWrapper@V_lambda_23a6b70f28271b6c3a059f173702a5dd_@@@ComTaskPool@Internal@Window.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_4973df030ca9f02065fb5967a5951ce9_@@@Z @ 0x103165C4 (--$Make@V-$CTaskWrapper@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Window.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_7d9999a60196e2dc2114b45c3ecfdf3d_@@@ComTaskPool@Internal@Windows@@V_lambda_7d9999a60196e2dc2114b45c3ecfdf3d_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7d9999a60196e2dc2114b45c3ecfdf3d_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_7d9999a60196e2dc2114b45c3ecfdf3d_@@@Z @ 0x1031AF0D (--$Make@V-$CTaskWrapper@V_lambda_7d9999a60196e2dc2114b45c3ecfdf3d_@@@ComTaskPool@Internal@Window.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Windows@@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@Z @ 0x1031AF57 (--$Make@V-$CTaskWrapper@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Window.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_168b0805159642a1e98a92493a75d1f9_@@@ComTaskPool@Internal@Windows@@V_lambda_168b0805159642a1e98a92493a75d1f9_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_168b0805159642a1e98a92493a75d1f9_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_168b0805159642a1e98a92493a75d1f9_@@@Z @ 0x1031D961 (--$Make@V-$CTaskWrapper@V_lambda_168b0805159642a1e98a92493a75d1f9_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall _lambda_23a6b70f28271b6c3a059f173702a5dd_::_lambda_23a6b70f28271b6c3a059f173702a5dd_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // esi

  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  this[1] = a2[1];
  v2 = a2 + 3;
  this[2] = a2[2];
  this[3] = 0;
  if ( this + 3 != a2 + 3 )
  {
    this[3] = *v2;
    *v2 = 0;
  }
  this[4] = a2[4];
  return this;
}
