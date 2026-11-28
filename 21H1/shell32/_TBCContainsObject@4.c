/*
 * XREFs of _TBCContainsObject@4 @ 0x699068AD
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ @ 0x6990680C (-_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ.c)
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 *     _ICIX2SEI@8 @ 0x69AA1CA6 (_ICIX2SEI@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _TBCGetBindCtx @ 0x699068E5 (_TBCGetBindCtx.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall TBCContainsObject@<eax>(int a1@<edi>)
{
  void *v2; // edi
  int v3; // ebx
  void *v5; // [esp+4h] [ebp-Ch] BYREF
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v5 = 0;
  if ( (int)TBCGetBindCtx() < 0 )
    return 0;
  v2 = v6;
  v3 = (*(int (__thiscall **)(_DWORD, void *, const WCHAR *, void **, int))(*(_DWORD *)v6 + 40))(
         *(_DWORD *)(*(_DWORD *)v6 + 40),
         v6,
         L"SyncShellExecute",
         &v6,
         a1);
  if ( v3 >= 0 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v6)(
           **(_DWORD **)v6,
           v6,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8));
  if ( v3 < 0 )
    return 0;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return 1;
}
