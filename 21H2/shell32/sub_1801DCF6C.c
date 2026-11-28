/*
 * XREFs of sub_1801DCF6C @ 0x1801DCF6C
 * Callers:
 *     sub_180042010 @ 0x180042010 (sub_180042010.c)
 *     sub_1800421A8 @ 0x1800421A8 (sub_1800421A8.c)
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 *     sub_1800C9AB0 @ 0x1800C9AB0 (sub_1800C9AB0.c)
 *     sub_1800C9D88 @ 0x1800C9D88 (sub_1800C9D88.c)
 *     sub_1800CA27C @ 0x1800CA27C (sub_1800CA27C.c)
 *     sub_1800CA71C @ 0x1800CA71C (sub_1800CA71C.c)
 *     sub_1800DC710 @ 0x1800DC710 (sub_1800DC710.c)
 *     sub_1801DEC04 @ 0x1801DEC04 (sub_1801DEC04.c)
 *     sub_1801FFDDC @ 0x1801FFDDC (sub_1801FFDDC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DCF6C(__int64 a1)
{
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 4) = GetLastError();
  return a1;
}
