/*
 * XREFs of ?GetVisiblePinCapacity@CPinnedPeopleList@@UAGJPAI@Z @ 0x69B37750
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPinnedPeopleList::GetVisiblePinCapacity(CPinnedPeopleList *this, unsigned int *a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, int, const wchar_t *, const wchar_t *, unsigned int *); // ecx
  unsigned int v4; // [esp+8h] [ebp-8h] BYREF

  *a2 = 3;
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, int, const wchar_t *, const wchar_t *, unsigned int *))(**((_DWORD **)this + 7) + 20);
  if ( v2(
         v2,
         *((_DWORD *)this + 7),
         -2147483647,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People",
         L"TaskbarCapacity",
         &v4) >= 0 )
    *a2 = v4;
  return 0;
}
