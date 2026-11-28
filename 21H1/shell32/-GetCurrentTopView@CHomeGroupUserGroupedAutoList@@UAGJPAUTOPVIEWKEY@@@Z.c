/*
 * XREFs of ?GetCurrentTopView@CHomeGroupUserGroupedAutoList@@UAGJPAUTOPVIEWKEY@@@Z @ 0x69C46F40
 * Callers:
 *     ?GetDefaultTopView@CHomeGroupUserGroupedAutoList@@UAGJPAUTOPVIEWKEY@@@Z @ 0x69C47030 (-GetDefaultTopView@CHomeGroupUserGroupedAutoList@@UAGJPAUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetCurrentTopView(
        CHomeGroupUserGroupedAutoList *this,
        struct TOPVIEWKEY *a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, unsigned int *); // ecx
  int result; // eax
  unsigned int v4[4]; // [esp+10h] [ebp-14h] BYREF

  memset(a2, 0, 0x20u);
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 3) + 44);
  result = v2(v2, *((_DWORD *)this + 3), v4);
  if ( result >= 0 )
  {
    *((_DWORD *)a2 + 4) = v4[0];
    *((_DWORD *)a2 + 5) = v4[1];
    *((_DWORD *)a2 + 6) = v4[2];
    *((_DWORD *)a2 + 7) = v4[3];
    *(_DWORD *)a2 = *((_DWORD *)this + 4);
    *((_DWORD *)a2 + 1) = *((_DWORD *)this + 5);
    *((_DWORD *)a2 + 2) = *((_DWORD *)this + 6);
    *((_DWORD *)a2 + 3) = *((_DWORD *)this + 7);
  }
  return result;
}
