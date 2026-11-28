/*
 * XREFs of ?IsFolderItemReadOnly@@YG_NPAUIShellItem@@@Z @ 0x698F08F6
 * Callers:
 *     ?IsIDListFolderTargetReadOnly@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F085D (-IsIDListFolderTargetReadOnly@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YG_NPAUIShellFolder@@@Z @ 0x69C0835D (-IsFolderTargetKnownFolderAndReadOnly@@YG_NPAUIShellFolder@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char __thiscall IsFolderItemReadOnly(void *this)
{
  char v1; // bl
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-18h]
  const char *v5; // [esp+4h] [ebp-14h]
  int v6; // [esp+8h] [ebp-10h]
  int v7; // [esp+10h] [ebp-8h] BYREF

  v1 = 1;
  v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 24))(
                 *(_DWORD *)(*(_DWORD *)this + 24),
                 this,
                 262152,
                 &v7);
  if ( (int)v2 >= 0 )
    return (v7 & 0x40008) != 8;
  wil::details::in1diag3::_Log_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
    v2,
    v4,
    v5,
    v6);
  return v1;
}
