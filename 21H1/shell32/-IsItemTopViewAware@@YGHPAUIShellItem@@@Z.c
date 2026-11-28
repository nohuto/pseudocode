/*
 * XREFs of ?IsItemTopViewAware@@YGHPAUIShellItem@@@Z @ 0x698DC0AD
 * Callers:
 *     ?IsItemCustomizable@@YGHPAUIShellItem@@@Z @ 0x698DBE20 (-IsItemCustomizable@@YGHPAUIShellItem@@@Z.c)
 *     ?IsInLibrary@@YGHPAUIShellItem@@@Z @ 0x69A415AF (-IsInLibrary@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __thiscall IsItemTopViewAware(void *this)
{
  BOOL v1; // edi
  int v2; // eax
  bool v3; // sf
  _DWORD v5[4]; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  v1 = 0;
  v2 = 0;
  v5[0] = 0;
  v6 = 0;
  if ( this )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, _DWORD *))(*(_DWORD *)this + 12))(
           *(_DWORD *)(*(_DWORD *)this + 12),
           this,
           0,
           &BHID_SFViewObject,
           &_GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           v5) < 0;
    v2 = v5[0];
    v1 = !v3;
  }
  v6 = 1;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return v1;
}
