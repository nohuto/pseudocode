/*
 * XREFs of ?_CreateAttribCondition@CDefView@@AAEJPAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@ABU_GUID@@PAPAX@Z @ 0x69A49B26
 * Callers:
 *     ?_AddEnumFlagsCondition@CDefView@@AAEJPAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x69A47B67 (-_AddEnumFlagsCondition@CDefView@@AAEJPAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICond.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateNotConditionEx@16 @ 0x69A529D0 (_SHCreateNotConditionEx@16.c)
 */

int __stdcall CDefView::_CreateAttribCondition(void *a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v5; // edi
  int v6; // eax
  void *v8; // [esp+10h] [ebp-18h] BYREF
  __int16 v9[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+1Ch] [ebp-Ch]

  v9[0] = 19;
  v10 = a2;
  *a5 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int, __int16 *, char *, const WCHAR *, _DWORD, _DWORD, _DWORD, _DWORD, GUID *, void **))(*(_DWORD *)a1 + 56))(
         *(_DWORD *)(*(_DWORD *)a1 + 56),
         a1,
         &PKEY_SFGAOFlags,
         14,
         v9,
         (char *)&stru_698791FC.decVal.Lo64 + 4,
         &pszSubIdList,
         0,
         0,
         0,
         0,
         &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         &v8);
  if ( v5 >= 0 )
  {
    if ( a3 == 1 )
      v6 = SHCreateNotConditionEx(v8, a1, &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a5);
    else
      v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v8)(
             **(_DWORD **)v8,
             v8,
             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             a5);
    v5 = v6;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v5;
}
