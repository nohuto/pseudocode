/*
 * XREFs of ?_RemoveObject@CEnumTask@@AAEJHPBUtagITEMKEY@@@Z @ 0x69C2BFBF
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z @ 0x69C2A48A (-_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

int __thiscall CEnumTask::_RemoveObject(CEnumTask *this, int a2, const struct tagITEMKEY *a3)
{
  _DWORD v4[5]; // [esp+0h] [ebp-18h] BYREF

  if ( !a2 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, const struct tagITEMKEY *))(**((_DWORD **)this + 17) + 72))(
             *(_DWORD *)(**((_DWORD **)this + 17) + 72),
             *((_DWORD *)this + 17),
             a3);
  v4[1] = *(_DWORD *)a3;
  v4[2] = *((_DWORD *)a3 + 1);
  v4[0] = 1;
  return CEnumTask::_AddItemChangeRecord(this, (struct tagITEM_CHANGE_RECORD *)v4);
}
