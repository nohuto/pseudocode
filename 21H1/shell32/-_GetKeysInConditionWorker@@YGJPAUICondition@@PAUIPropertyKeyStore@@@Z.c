/*
 * XREFs of ?_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69C2B3C8
 * Callers:
 *     ?GetKeysInFilterCondition@@YGJPAUIFilterCondition@@PAUIPropertyKeyStore@@@Z @ 0x69C28B43 (-GetKeysInFilterCondition@@YGJPAUIFilterCondition@@PAUIPropertyKeyStore@@@Z.c)
 *     ?_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69C2B3C8 (-_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 *     ?GetKeysInCondition@@YGJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69CB4C55 (-GetKeysInCondition@@YGJPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?EnsureKeyInStore@@YGJPAUIPropertyKeyStore@@ABU_tagpropertykey@@@Z @ 0x69C2863B (-EnsureKeyInStore@@YGJPAUIPropertyKeyStore@@ABU_tagpropertykey@@@Z.c)
 *     ?_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69C2B3C8 (-_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 */

int __fastcall _GetKeysInConditionWorker(_DWORD **a1, IEnumUnknown_vtbl *a2)
{
  int KeysInConditionWorker; // edi
  enum tagCONDITION_OPERATION *v5; // [esp+0h] [ebp-30h]
  struct ICondition *v6; // [esp+0h] [ebp-30h]
  struct tagPROPVARIANT *v7; // [esp+4h] [ebp-2Ch]
  struct IPropertyKeyStore *v8; // [esp+4h] [ebp-2Ch]
  void *v9; // [esp+Ch] [ebp-24h] BYREF
  struct IEnumUnknown v10; // [esp+10h] [ebp-20h] BYREF
  _DWORD v11[5]; // [esp+14h] [ebp-1Ch] BYREF
  unsigned int v12; // [esp+28h] [ebp-8h] BYREF

  v10.__vftable = a2;
  KeysInConditionWorker = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int *))(*a1)[8])((*a1)[8], a1, &v12);
  if ( KeysInConditionWorker < 0 )
    return KeysInConditionWorker;
  if ( (v12 & 0x80000000) != 0 )
    return -2147024809;
  if ( (int)v12 > 2 )
  {
    if ( v12 == 3 )
    {
      KeysInConditionWorker = SHGetComparisonInfo(v11, a1, 0, 0, v5, v7);
      if ( KeysInConditionWorker >= 0 )
        return EnsureKeyInStore((int)v10.__vftable, (int)v11);
      return KeysInConditionWorker;
    }
    return -2147024809;
  }
  KeysInConditionWorker = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))(*a1)[9])(
                            (*a1)[9],
                            a1,
                            &_GUID_00000100_0000_0000_c000_000000000046,
                            &v9);
  if ( KeysInConditionWorker >= 0 )
  {
    do
    {
      if ( SHNextObjectFromEnumUnknown(
             (int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             (int)v9,
             &v10,
             (const struct _GUID *)v5,
             (void **)v7) < 0 )
        break;
      KeysInConditionWorker = _GetKeysInConditionWorker(v6, v8);
      (*((void (__thiscall **)(_DWORD, IEnumUnknown_vtbl *))v10.QueryInterface + 2))(
        *((_DWORD *)v10.QueryInterface + 2),
        v10.__vftable);
    }
    while ( KeysInConditionWorker >= 0 );
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return KeysInConditionWorker;
}
