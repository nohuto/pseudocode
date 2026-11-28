/*
 * XREFs of ?_EnsureEnumerator@CHomeGroupEnumeratorBase@@AAEJXZ @ 0x69B6A2B9
 * Callers:
 *     ?Reset@CHomeGroupEnumeratorBase@@UAGJXZ @ 0x69B69C30 (-Reset@CHomeGroupEnumeratorBase@@UAGJXZ.c)
 *     ?_GetNextItem@CHomeGroupEnumeratorBase@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B6A5BF (-_GetNextItem@CHomeGroupEnumeratorBase@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CWSDPublisher_CreateInstance@12 @ 0x69B914C0 (_CWSDPublisher_CreateInstance@12.c)
 */

int __thiscall CHomeGroupEnumeratorBase::_EnsureEnumerator(CHomeGroupEnumeratorBase *this)
{
  int v1; // edi
  char *v2; // ebx
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  v2 = (char *)this + 16;
  if ( !*((_DWORD *)this + 4) )
  {
    v1 = CWSDPublisher_CreateInstance(0, &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &ppv);
    if ( v1 >= 0 )
    {
      v1 = (*(int (__thiscall **)(_DWORD, void *, GUID *, GUID *, char *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             &IID_IEnumUnknown,
             &_GUID_00000100_0000_0000_c000_000000000046,
             v2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v1;
}
