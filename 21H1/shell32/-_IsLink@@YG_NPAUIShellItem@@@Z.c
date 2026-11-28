/*
 * XREFs of ?_IsLink@@YG_NPAUIShellItem@@@Z @ 0x69A9DF57
 * Callers:
 *     ?_IsThereAnyLink@@YG_NPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z @ 0x69A9DF95 (-_IsThereAnyLink@@YG_NPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z.c)
 *     ?_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9F29D (-_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall _IsLink(void *this)
{
  _BYTE v2[4]; // [esp+4h] [ebp-8h] BYREF

  return (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)this + 24))(
           *(_DWORD *)(*(_DWORD *)this + 24),
           this,
           1073807360,
           v2) == 0;
}
