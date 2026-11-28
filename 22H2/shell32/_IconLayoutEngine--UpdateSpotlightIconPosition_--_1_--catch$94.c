/*
 * XREFs of _IconLayoutEngine::UpdateSpotlightIconPosition_::_1_::catch$94 @ 0x180151074
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180200FF8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPosition_::_1_::catch_94(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 728),
                           (void *)0x210,
                           (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                           a4);
  return 0LL;
}
