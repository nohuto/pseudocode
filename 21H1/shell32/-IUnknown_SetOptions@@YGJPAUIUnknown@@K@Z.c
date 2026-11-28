/*
 * XREFs of ?IUnknown_SetOptions@@YGJPAUIUnknown@@K@Z @ 0x69ABC18B
 * Callers:
 *     ?_InitAutoComplete@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABD4BF (-_InitAutoComplete@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IUnknown_SetOptions(_DWORD **this)
{
  int v1; // edi
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v1 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_470141a0_5186_11d2_bbb6_0060977b464c,
         &v3);
  if ( v1 >= 0 )
  {
    v1 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, 16);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v1;
}
