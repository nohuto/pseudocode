/*
 * XREFs of ?GetMetrics@BadgeWindow@@UAG?AUBadgeWindowMetrics@@XZ @ 0x100D1AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *__stdcall BadgeWindow::GetMetrics(int a1, char *a2)
{
  char *result; // eax

  result = a2;
  qmemcpy(a2, ".", 0x28u);
  return result;
}
