/*
 * XREFs of ?_PushBatchToView@CFilterTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x69C2BEEB
 * Callers:
 *     ?InternalResumeRT@CFilterTask@@UAGJXZ @ 0x69C29430 (-InternalResumeRT@CFilterTask@@UAGJXZ.c)
 *     ?_PostIncrResult@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2BD5F (-_PostIncrResult@CFilterTask@@AAEXPAUIShellFolder2@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateItemKeyArray@@YGJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z @ 0x69AC310C (-CreateItemKeyArray@@YGJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z.c)
 *     ?CreateChangeRecordArray@@YGJPAUIItemStore@@PAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@ABU_GUID@@PAPAX@Z @ 0x69C280D8 (-CreateChangeRecordArray@@YGJPAUIItemStore@@PAV-$CDSA@UtagITEM_CHANGE_RECORD@@@@ABU_GUID@@PAPAX@.c)
 */

HRESULT __thiscall CFilterTask::_PushBatchToView(int this, int a2, int a3, int a4)
{
  HRESULT result; // eax
  void (__thiscall *v6)(_DWORD, _DWORD, int, void *, void *, void *, _DWORD, _DWORD, const GUID *); // ecx
  void *ppv; // [esp+10h] [ebp-10h] BYREF
  void *v8; // [esp+14h] [ebp-Ch] BYREF
  void *v9; // [esp+18h] [ebp-8h] BYREF

  v9 = 0;
  result = CreateChangeRecordArray(*(void **)(this + 52), (int *)(this + 80), this, &v9);
  if ( result >= 0 )
  {
    if ( CreateItemKeyArray(a3, 1, &ppv) >= 0 )
    {
      if ( CreateItemKeyArray(a4, 1, &v8) >= 0 )
      {
        v6 = *(void (__thiscall **)(_DWORD, _DWORD, int, void *, void *, void *, _DWORD, _DWORD, const GUID *))(**(_DWORD **)(this + 40) + 16);
        v6(v6, *(_DWORD *)(this + 40), a2, ppv, v8, v9, 0, 0, &FOLDERTYPEID_Generic);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    return (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return result;
}
