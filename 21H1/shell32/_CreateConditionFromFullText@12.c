/*
 * XREFs of _CreateConditionFromFullText@12 @ 0x69A641BE
 * Callers:
 *     _DoesBoundedItemArrayMatchAQS@20 @ 0x69A6434C (_DoesBoundedItemArrayMatchAQS@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateFilterFromFullText@20 @ 0x69A665F0 (_SHCreateFilterFromFullText@20.c)
 */

int __thiscall CreateConditionFromFullText(void *this, _DWORD *a2)
{
  int v2; // edi
  void *v4; // [esp+10h] [ebp-Ch] BYREF
  void *v5; // [esp+14h] [ebp-8h] BYREF

  *a2 = 0;
  v2 = SHCreateFilterFromFullText(&PKEY_FullText, this, this, &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &v4);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v4 + 44))(*(_DWORD *)(*(_DWORD *)v4 + 44), v4, &v5);
    if ( v2 >= 0 )
    {
      v2 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v5)(
             **(_DWORD **)v5,
             v5,
             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
