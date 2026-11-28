/*
 * XREFs of SHELL32_938 @ 0x1802A3A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 */

__int64 SHELL32_938()
{
  __int64 v0; // rax

  v0 = sub_18009A584(1);
  return SetShellChangeNotifyWindow(v0);
}
