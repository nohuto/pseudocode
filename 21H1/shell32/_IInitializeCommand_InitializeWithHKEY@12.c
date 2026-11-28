/*
 * XREFs of _IInitializeCommand_InitializeWithHKEY@12 @ 0x69A652E4
 * Callers:
 *     _IInitializeCommand_InitializeWithAssocElement@12 @ 0x69A6527D (_IInitializeCommand_InitializeWithAssocElement@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IInitializeCommand_InitializeWithHKEY(_DWORD **a1, int a2, int a3)
{
  int v3; // edi
  void *v6; // [esp+10h] [ebp-Ch] BYREF
  void *v7; // [esp+14h] [ebp-8h] BYREF

  v3 = 1;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_85075acf_231f_40ea_9610_d26b7b58f638,
         &v6) >= 0 )
  {
    v3 = SHCreatePropertyBagOnRegKey(a3, 0, 0, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v7);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, void *))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             a2,
             v7);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
