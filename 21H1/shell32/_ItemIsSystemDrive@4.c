/*
 * XREFs of _ItemIsSystemDrive@4 @ 0x69A65C58
 * Callers:
 *     ?_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BF40 (-_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     _CanIncludeInLibrary@4 @ 0x69CA488A (_CanIncludeInLibrary@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathIsSystemDrive@4 @ 0x698DC08B (_PathIsSystemDrive@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall ItemIsSystemDrive(void *this)
{
  int IsSystemDrive; // edi
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  IsSystemDrive = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         -2147123200,
         &pv) >= 0 )
  {
    IsSystemDrive = PathIsSystemDrive((LPCWSTR)pv);
    CoTaskMemFree(pv);
  }
  return IsSystemDrive;
}
