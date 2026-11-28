/*
 * XREFs of Options_RunDLLA @ 0x1804DA7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DA490 @ 0x1804DA490 (sub_1804DA490.c)
 */

int __fastcall Options_RunDLLA(__int64 a1, __int64 a2, const CHAR *a3)
{
  HWND v4; // rax
  HWND v5; // rbx
  int v6; // eax

  v4 = sub_1804DA490();
  v5 = v4;
  if ( v4 )
  {
    v6 = StrToIntA(a3);
    LODWORD(v4) = PostMessageW(v5, 0x416u, v6, 0LL);
  }
  return (int)v4;
}
