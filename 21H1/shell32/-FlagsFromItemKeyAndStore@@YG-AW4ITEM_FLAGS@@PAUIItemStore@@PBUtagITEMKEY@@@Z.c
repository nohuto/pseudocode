/*
 * XREFs of ?FlagsFromItemKeyAndStore@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69C0C36C
 * Callers:
 *     ?_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z @ 0x69C2A4C4 (-_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z.c)
 *     ?_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2ADB6 (-_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall FlagsFromItemKeyAndStore(int a1, int a2)
{
  int v3; // [esp+4h] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         a2,
         &v3) >= 0 )
    return v3;
  else
    return 1;
}
