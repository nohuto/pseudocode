/*
 * XREFs of sub_180237C90 @ 0x180237C90
 * Callers:
 *     sub_180234F64 @ 0x180234F64 (sub_180234F64.c)
 *     sub_1802CC3C4 @ 0x1802CC3C4 (sub_1802CC3C4.c)
 *     sub_1803418F8 @ 0x1803418F8 (sub_1803418F8.c)
 *     sub_180342250 @ 0x180342250 (sub_180342250.c)
 *     sub_180342C30 @ 0x180342C30 (sub_180342C30.c)
 *     sub_180343020 @ 0x180343020 (sub_180343020.c)
 *     sub_1803444F8 @ 0x1803444F8 (sub_1803444F8.c)
 *     sub_180345438 @ 0x180345438 (sub_180345438.c)
 *     sub_180345720 @ 0x180345720 (sub_180345720.c)
 *     sub_1803457AC @ 0x1803457AC (sub_1803457AC.c)
 *     sub_180345F7C @ 0x180345F7C (sub_180345F7C.c)
 *     sub_18046B590 @ 0x18046B590 (sub_18046B590.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180237C90(__int64 a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    CoTaskMemFree(*(LPVOID *)(a1 + 24));
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
