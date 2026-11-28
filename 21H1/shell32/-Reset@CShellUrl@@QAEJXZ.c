/*
 * XREFs of ?Reset@CShellUrl@@QAEJXZ @ 0x698F3AF0
 * Callers:
 *     ??1CShellUrl@@AAE@XZ @ 0x698F3A82 (--1CShellUrl@@AAE@XZ.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 *     ?SetPidl@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45470 (-SetPidl@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetUrl@CShellUrl@@UAGJPBGK@Z @ 0x69B454D0 (-SetUrl@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

int __thiscall CShellUrl::Reset(LPWSTR *this)
{
  Pidl_Set(this + 6, 0);
  Str_SetPtrW(this + 2, 0);
  Str_SetPtrW(this + 4, 0);
  Str_SetPtrW(this + 3, 0);
  this[7] = 0;
  return 0;
}
