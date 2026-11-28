/*
 * XREFs of ?get_TabGroupId@ApplicationViewOperation@@UAGJPAUShellTabGroupId@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x100D1030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::get_TabGroupId(
        ApplicationViewOperation *this,
        struct Windows::Internal::ComposableShell::Tabs::ShellTabGroupId *a2)
{
  int result; // eax

  result = 0;
  *(_DWORD *)a2 = *((_DWORD *)this + 49);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 50);
  *((_DWORD *)a2 + 2) = *((_DWORD *)this + 51);
  *((_DWORD *)a2 + 3) = *((_DWORD *)this + 52);
  return result;
}
