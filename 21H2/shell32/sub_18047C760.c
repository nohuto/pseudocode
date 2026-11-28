/*
 * XREFs of sub_18047C760 @ 0x18047C760
 * Callers:
 *     sub_1802D4440 @ 0x1802D4440 (sub_1802D4440.c)
 *     sub_1802ED7A0 @ 0x1802ED7A0 (sub_1802ED7A0.c)
 *     sub_180342590 @ 0x180342590 (sub_180342590.c)
 *     sub_18051EBD0 @ 0x18051EBD0 (sub_18051EBD0.c)
 * Callees:
 *     sub_180006B48 @ 0x180006B48 (sub_180006B48.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 */

__int64 __fastcall sub_18047C760(__int64 a1, IUnknown *a2, int a3, __int64 a4, _DWORD *a5)
{
  sub_1800BA2FC();
  *(_DWORD *)(a1 + 48) = a3;
  *(_DWORD *)(a1 + 64) = *a5;
  IUnknown_Set((IUnknown **)(a1 + 56), a2);
  sub_180006B48(*(_QWORD *)(a1 + 56), (_DWORD *)(a1 + 68), (_DWORD *)(a1 + 72));
  return 0LL;
}
