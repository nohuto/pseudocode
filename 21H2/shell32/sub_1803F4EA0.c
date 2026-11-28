/*
 * XREFs of sub_1803F4EA0 @ 0x1803F4EA0
 * Callers:
 *     sub_18015B7A0 @ 0x18015B7A0 (sub_18015B7A0.c)
 *     sub_18015B7B0 @ 0x18015B7B0 (sub_18015B7B0.c)
 *     sub_18015B7C0 @ 0x18015B7C0 (sub_18015B7C0.c)
 *     sub_18015B7D0 @ 0x18015B7D0 (sub_18015B7D0.c)
 *     sub_18015B7E0 @ 0x18015B7E0 (sub_18015B7E0.c)
 *     sub_18015B7F0 @ 0x18015B7F0 (sub_18015B7F0.c)
 *     sub_18015B800 @ 0x18015B800 (sub_18015B800.c)
 *     sub_1803F3CC0 @ 0x1803F3CC0 (sub_1803F3CC0.c)
 *     sub_1803F98BC @ 0x1803F98BC (sub_1803F98BC.c)
 *     sub_1803FADA0 @ 0x1803FADA0 (sub_1803FADA0.c)
 * Callees:
 *     sub_1803F3D94 @ 0x1803F3D94 (sub_1803F3D94.c)
 */

__int64 __fastcall sub_1803F4EA0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 72));
  if ( !v1 && a1 )
    sub_1803F3D94((_QWORD *)a1, 1);
  return v1;
}
