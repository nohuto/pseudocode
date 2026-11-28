/*
 * XREFs of ?_IsEqualAndOrCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A61DF3
 * Callers:
 *     ?IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A5EAC6 (-IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A5EAC6 (-IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 *     ?_GetNextConditions@@YGJPAUIEnumUnknown@@0PAPAUICondition@@1@Z @ 0x69A61AE9 (-_GetNextConditions@@YGJPAUIEnumUnknown@@0PAPAUICondition@@1@Z.c)
 */

int __userpurge _IsEqualAndOrCondition@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ICondition *a3,
        struct ICondition *a4,
        struct IPropertyKeyStore *a5)
{
  int v6; // edi
  int NextConditions; // eax
  BOOL v8; // ebx
  struct ICondition **v10; // [esp+0h] [ebp-24h]
  struct ICondition **v11; // [esp+4h] [ebp-20h]
  void *v12; // [esp+10h] [ebp-14h] BYREF
  void *v13; // [esp+14h] [ebp-10h] BYREF
  struct IEnumUnknown v14; // [esp+18h] [ebp-Ch] BYREF
  struct IEnumUnknown v15; // [esp+1Ch] [ebp-8h] BYREF

  v6 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         &_GUID_00000100_0000_0000_c000_000000000046,
         &v12) < 0 )
    return v6;
  if ( (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a1 + 36))(
         *(_DWORD *)(*(_DWORD *)a1 + 36),
         a1,
         &_GUID_00000100_0000_0000_c000_000000000046,
         &v13) < 0 )
    goto LABEL_10;
  while ( 1 )
  {
    NextConditions = _GetNextConditions((int)v13, (int)v12, &v15, &v14, v10, v11);
    if ( NextConditions )
      break;
    v6 = IsEqualCondition(v14.__vftable, v15.__vftable, a3, (struct ICondition *)v10, (struct IPropertyKeyStore *)v11);
    v8 = v6 == 0;
    (*((void (__thiscall **)(_DWORD, IEnumUnknown_vtbl *))v15.QueryInterface + 2))(
      *((_DWORD *)v15.QueryInterface + 2),
      v15.__vftable);
    (*((void (__thiscall **)(_DWORD, IEnumUnknown_vtbl *))v14.QueryInterface + 2))(
      *((_DWORD *)v14.QueryInterface + 2),
      v14.__vftable);
LABEL_6:
    if ( v8 )
      goto LABEL_9;
  }
  v6 = 0;
  v8 = 1;
  if ( NextConditions != 1 )
    goto LABEL_6;
  v6 = 1;
LABEL_9:
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
LABEL_10:
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  return v6;
}
