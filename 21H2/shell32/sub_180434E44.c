/*
 * XREFs of sub_180434E44 @ 0x180434E44
 * Callers:
 *     sub_180021694 @ 0x180021694 (sub_180021694.c)
 *     sub_180433670 @ 0x180433670 (sub_180433670.c)
 *     sub_180433F8C @ 0x180433F8C (sub_180433F8C.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_180434E44(__int64 a1, IPropertyBag *a2)
{
  sub_180034C18((__int64 *)(a1 + 352));
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRendering", 0);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRunning", 0);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 32LL))(*(_QWORD *)(a1 + 320));
}
