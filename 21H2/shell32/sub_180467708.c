/*
 * XREFs of sub_180467708 @ 0x180467708
 * Callers:
 *     sub_180462CC0 @ 0x180462CC0 (sub_180462CC0.c)
 *     sub_1804A5B30 @ 0x1804A5B30 (sub_1804A5B30.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180467708(void **a1)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
