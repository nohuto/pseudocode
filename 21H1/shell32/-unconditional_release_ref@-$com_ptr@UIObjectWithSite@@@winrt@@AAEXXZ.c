/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UIObjectWithSite@@@winrt@@AAEXXZ @ 0x699850E5
 * Callers:
 *     ??1?$com_ptr@UIObjectWithSite@@@winrt@@QAE@XZ @ 0x69983C7B (--1-$com_ptr@UIObjectWithSite@@@winrt@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall winrt::com_ptr<IObjectWithSite>::unconditional_release_ref(int *this)
{
  int v1; // edx

  v1 = *this;
  *this = 0;
  return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
}
