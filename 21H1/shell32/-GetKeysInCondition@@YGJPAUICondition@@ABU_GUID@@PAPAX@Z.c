/*
 * XREFs of ?GetKeysInCondition@@YGJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69CB4C55
 * Callers:
 *     _IsAQSFilter@4 @ 0x69CB4CC4 (_IsAQSFilter@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69C2B3C8 (-_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 */

int __userpurge GetKeysInCondition@<eax>(_DWORD **a1@<ecx>, struct ICondition *a2, const struct _GUID *a3, void **a4)
{
  int KeysInConditionWorker; // edi
  void *v7; // [esp+Ch] [ebp-4h] BYREF

  a2->lpVtbl = 0;
  KeysInConditionWorker = PSCreatePropertyKeyStore(0, 0, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v7);
  if ( KeysInConditionWorker >= 0 )
  {
    KeysInConditionWorker = _GetKeysInConditionWorker(a1, (IEnumUnknown_vtbl *)v7);
    if ( KeysInConditionWorker >= 0 )
      KeysInConditionWorker = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct ICondition *))v7)(
                                **(_DWORD **)v7,
                                v7,
                                &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return KeysInConditionWorker;
}
