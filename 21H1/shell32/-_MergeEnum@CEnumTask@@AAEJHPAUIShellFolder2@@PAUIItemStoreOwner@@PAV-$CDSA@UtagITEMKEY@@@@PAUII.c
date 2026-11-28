/*
 * XREFs of ?_MergeEnum@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@PAUIItemStore@@@Z @ 0x69C2BA59
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C28BA3 (-IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV-$CDSA@UtagITEMKEY@@@@@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 */

int __thiscall CEnumTask::_MergeEnum(CEnumTask *this, int a2, int a3, int a4, int a5, void *a6)
{
  int ItemKeyDSA; // edi
  int v9; // [esp+1Ch] [ebp-Ch] BYREF
  void *v10; // [esp+20h] [ebp-8h] BYREF

  ItemKeyDSA = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int, int, GUID *, void **))(*(_DWORD *)a6 + 36))(
                 *(_DWORD *)(*(_DWORD *)a6 + 36),
                 a6,
                 0,
                 0,
                 49,
                 1,
                 &_GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
                 &v10);
  if ( ItemKeyDSA >= 0 )
  {
    v9 = 0;
    ItemKeyDSA = IKA_CreateItemKeyDSA((_DWORD **)v10, (HDSA *)&v9);
    if ( ItemKeyDSA >= 0 )
    {
      ItemKeyDSA = CEnumTask::_MergeEnumToView(this, a2, a3, a4, a5, (int)a6, (int)&v9);
      CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return ItemKeyDSA;
}
