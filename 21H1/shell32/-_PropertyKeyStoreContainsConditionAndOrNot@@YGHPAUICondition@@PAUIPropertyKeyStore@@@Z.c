/*
 * XREFs of ?_PropertyKeyStoreContainsConditionAndOrNot@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62A9E
 * Callers:
 *     ?_PropertyKeyStoreContainsCondition@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62A30 (-_PropertyKeyStoreContainsCondition@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_PropertyKeyStoreContainsCondition@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62A30 (-_PropertyKeyStoreContainsCondition@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 */

int __usercall _PropertyKeyStoreContainsConditionAndOrNot@<eax>(int a1@<ecx>, const struct _GUID *a2@<edi>)
{
  int v2; // ebx
  int v3; // edi
  const struct _GUID *v5; // [esp-4h] [ebp-1Ch]
  void **v6; // [esp+0h] [ebp-18h]
  void *v7; // [esp+Ch] [ebp-Ch] BYREF
  struct IEnumUnknown v8; // [esp+10h] [ebp-8h] BYREF

  v2 = 1;
  if ( (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a1 + 36))(
         *(_DWORD *)(*(_DWORD *)a1 + 36),
         a1,
         &_GUID_00000100_0000_0000_c000_000000000046,
         &v7) >= 0 )
  {
    v5 = a2;
    v3 = 0;
    do
    {
      if ( !v2 )
        break;
      if ( SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (int)v7, &v8, v5, v6) < 0 )
      {
        v3 = 1;
      }
      else
      {
        v2 = _PropertyKeyStoreContainsCondition(v8.__vftable);
        (*((void (__thiscall **)(_DWORD, IEnumUnknown_vtbl *))v8.QueryInterface + 2))(
          *((_DWORD *)v8.QueryInterface + 2),
          v8.__vftable);
      }
    }
    while ( !v3 );
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v2;
}
