/*
 * XREFs of _AppCustomizedMenuMap::_SetAppId_::_1_::dtor$0 @ 0x18027DB6F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AppCustomizedMenuMap::_SetAppId_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  SRWExclusiveLock::~SRWExclusiveLock((RTL_SRWLOCK **)(a2 + 80));
}
