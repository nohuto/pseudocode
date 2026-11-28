/*
 * XREFs of _NotesManager::_GetExistingWindowSizeAndPositions_::_1_::catch$3 @ 0x1802E47FC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180155D8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall NotesManager::_GetExistingWindowSizeAndPositions_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 200),
                           (void *)0x16D6,
                           (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                           a4);
  return &loc_1802E4749;
}
