/*
 * XREFs of ?put_TabGroupId@ApplicationViewOperation@@UAGJUShellTabGroupId@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x100D1050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::put_TabGroupId(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int result; // eax

  result = 0;
  a1[49] = a2;
  a1[50] = a3;
  a1[51] = a4;
  a1[52] = a5;
  return result;
}
