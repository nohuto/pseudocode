/*
 * XREFs of ?_ShouldWaitForThread@CShellExecute@@AAE_NPBU_SHELLEXECUTEINFOW@@@Z @ 0x69905047
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CShellExecute::_ShouldWaitForThread(CShellExecute *this, const struct _SHELLEXECUTEINFOW *a2)
{
  char v3; // cl

  if ( (a2->fMask & 0x100000) != 0 )
    return 0;
  v3 = 1;
  if ( (*((_DWORD *)this + 25) & 0x10003) == 1 && a2->lpVerb && a2->lpClass )
    return StrCmpICW(a2->lpClass, L"folder") || StrCmpICW(a2->lpVerb, L"explore") && StrCmpICW(a2->lpVerb, L"open");
  return v3;
}
