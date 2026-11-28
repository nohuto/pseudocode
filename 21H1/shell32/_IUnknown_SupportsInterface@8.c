/*
 * XREFs of _IUnknown_SupportsInterface@8 @ 0x69C075A6
 * Callers:
 *     ?DataObj_ShouldCopyWithProgress@@YGHPAUIDataObject@@PAUIStream@@PBUPROGRESSINFO@@@Z @ 0x69C06F91 (-DataObj_ShouldCopyWithProgress@@YGHPAUIDataObject@@PAUIStream@@PBUPROGRESSINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IUnknown_SupportsInterface(_DWORD **a1, unsigned int a2)
{
  void *v3; // [esp+4h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, void **))**a1)(**a1, a1, a2, &v3) < 0 )
    return 0;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return 1;
}
