/*
 * XREFs of ?Invoke@CPlayAll@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A160
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x69A9E8E1 (-_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMA.c)
 */

int __thiscall CPlayAll::Invoke(void *ecx0, CPlayAll *this, struct IShellItemArray *a3, struct IBindCtx *a4)
{
  return _OnPlay(*((_DWORD *)this - 1), a3, ecx0, 6, 0, ecx0, 15393, 229377);
}
