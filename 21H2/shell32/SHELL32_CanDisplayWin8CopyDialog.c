/*
 * XREFs of SHELL32_CanDisplayWin8CopyDialog @ 0x1802CBF30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180474EE8 @ 0x180474EE8 (sub_180474EE8.c)
 */

__int64 SHELL32_CanDisplayWin8CopyDialog()
{
  int v0; // eax
  unsigned int v1; // ecx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = sub_180474EE8(&v3);
  v1 = 0;
  if ( v0 >= 0 )
    return v3 != 0;
  return v1;
}
