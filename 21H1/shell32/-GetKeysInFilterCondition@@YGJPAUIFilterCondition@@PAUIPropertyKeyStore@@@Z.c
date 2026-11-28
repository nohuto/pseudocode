/*
 * XREFs of ?GetKeysInFilterCondition@@YGJPAUIFilterCondition@@PAUIPropertyKeyStore@@@Z @ 0x69C28B43
 * Callers:
 *     ?GetKeysFromItemFilter@@YGJPAUIItemFilter@@PAUIPropertyKeyStore@@@Z @ 0x69C289E8 (-GetKeysFromItemFilter@@YGJPAUIItemFilter@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69C2B3C8 (-_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 */

int __thiscall GetKeysInFilterCondition(void *this)
{
  int KeysInConditionWorker; // edi
  struct ICondition *v3; // [esp+0h] [ebp-14h]
  struct IPropertyKeyStore *v4; // [esp+4h] [ebp-10h]
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  KeysInConditionWorker = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)this + 44))(
                            *(_DWORD *)(*(_DWORD *)this + 44),
                            this,
                            &v5);
  if ( KeysInConditionWorker >= 0 )
  {
    KeysInConditionWorker = _GetKeysInConditionWorker(v3, v4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return KeysInConditionWorker;
}
