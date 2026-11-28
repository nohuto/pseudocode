/*
 * XREFs of ?_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z @ 0x69C2BE0D
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x69C2B85C (-_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateItemKeyArray@@YGJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z @ 0x69AC310C (-CreateItemKeyArray@@YGJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z.c)
 *     ?CreateChangeRecordArray@@YGJPAUIItemStore@@PAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@ABU_GUID@@PAPAX@Z @ 0x69C280D8 (-CreateChangeRecordArray@@YGJPAUIItemStore@@PAV-$CDSA@UtagITEM_CHANGE_RECORD@@@@ABU_GUID@@PAPAX@.c)
 */

BOOL __thiscall CEnumTask::_PushBatchToView(int this, int a2, int a3, int a4, void *a5)
{
  void (__thiscall *v6)(_DWORD, _DWORD, int, void *, void *, void *, _DWORD, _DWORD, int); // ecx
  void *v8; // [esp+14h] [ebp-10h] BYREF
  void *ppv; // [esp+18h] [ebp-Ch] BYREF
  void *v10; // [esp+1Ch] [ebp-8h] BYREF

  if ( CreateChangeRecordArray(a5, (int *)(this + 100), (int)a5, &v8) >= 0 )
  {
    if ( CreateItemKeyArray(a3, 1, &ppv) >= 0 )
    {
      if ( CreateItemKeyArray(a4, 1, &v10) >= 0 )
      {
        v6 = *(void (__thiscall **)(_DWORD, _DWORD, int, void *, void *, void *, _DWORD, _DWORD, int))(**(_DWORD **)(this + 140) + 16);
        v6(v6, *(_DWORD *)(this + 140), a2, ppv, v10, v8, 0, 0, this + 104);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return CDSA_Base<tagITEMKEY>::Destroy((HDSA *)(this + 100));
}
