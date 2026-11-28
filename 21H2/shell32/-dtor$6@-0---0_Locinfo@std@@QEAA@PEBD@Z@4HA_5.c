/*
 * XREFs of ?dtor$6@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_5 @ 0x180341842
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$6(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  FreeIconList((LPWSTR)(*(_QWORD *)(a2 + 48) + 88LL), a2, a3, a4);
}
