/*
 * XREFs of sub_18012DFEC @ 0x18012DFEC
 * Callers:
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_18012DDF0 @ 0x18012DDF0 (sub_18012DDF0.c)
 */

char sub_18012DFEC()
{
  char v0; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( ((int)sub_18003242C(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"RemoveWindowsStore",
               0,
               &v2) < 0
     || !v2)
    && ((int)sub_18003242C(
               HKEY_CURRENT_USER,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"RemoveWindowsStore",
               0,
               &v2) < 0
     || !v2) )
  {
    if ( sub_18012DDF0() )
      return 1;
  }
  return v0;
}
