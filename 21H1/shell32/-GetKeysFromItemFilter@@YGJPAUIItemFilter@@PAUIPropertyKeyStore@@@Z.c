/*
 * XREFs of ?GetKeysFromItemFilter@@YGJPAUIItemFilter@@PAUIPropertyKeyStore@@@Z @ 0x69C289E8
 * Callers:
 *     ?_GetEnumProperties@@YGJPAUIViewStateInfo@@PAUIItemFilter@@PAPAUIPropertyKeyStore@@@Z @ 0x69C2B0C1 (-_GetEnumProperties@@YGJPAUIViewStateInfo@@PAUIItemFilter@@PAPAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?EnsureKeyInStore@@YGJPAUIPropertyKeyStore@@ABU_tagpropertykey@@@Z @ 0x69C2863B (-EnsureKeyInStore@@YGJPAUIPropertyKeyStore@@ABU_tagpropertykey@@@Z.c)
 *     ?GetKeysInFilterCondition@@YGJPAUIFilterCondition@@PAUIPropertyKeyStore@@@Z @ 0x69C28B43 (-GetKeysInFilterCondition@@YGJPAUIFilterCondition@@PAUIPropertyKeyStore@@@Z.c)
 */

int __fastcall GetKeysFromItemFilter(int a1, int a2)
{
  int v2; // ebx
  int KeysInFilterCondition; // edi
  unsigned int v4; // esi
  int v5; // ebx
  struct IFilterCondition *v7; // [esp+0h] [ebp-34h]
  struct IPropertyKeyStore *v8; // [esp+4h] [ebp-30h]
  unsigned int v10[5]; // [esp+10h] [ebp-24h] BYREF
  unsigned int v11; // [esp+24h] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-8h] BYREF

  v2 = a1;
  v12 = a1;
  KeysInFilterCondition = 0;
  (*(void (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)a1 + 12))(*(_DWORD *)(*(_DWORD *)a1 + 12), a1, 2, &pv);
  if ( !pv )
    goto LABEL_7;
  KeysInFilterCondition = (*(int (__thiscall **)(_DWORD, int, LPVOID *, unsigned int *))(*(_DWORD *)v2 + 20))(
                            *(_DWORD *)(*(_DWORD *)v2 + 20),
                            v2,
                            &pv,
                            &v11);
  if ( KeysInFilterCondition >= 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      if ( v4 >= v11 )
        break;
      KeysInFilterCondition = EnsureKeyInStore(a2, (int)pv + v5);
      ++v4;
      v5 += 20;
    }
    while ( KeysInFilterCondition >= 0 );
    CoTaskMemFree(pv);
    v2 = v12;
    if ( KeysInFilterCondition >= 0 )
    {
LABEL_7:
      (*(void (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v2 + 12))(
        *(_DWORD *)(*(_DWORD *)v2 + 12),
        v2,
        4,
        &v12);
      if ( v12 )
      {
        KeysInFilterCondition = (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)v2 + 24))(
                                  *(_DWORD *)(*(_DWORD *)v2 + 24),
                                  v2,
                                  &pv);
        if ( KeysInFilterCondition < 0 )
          return KeysInFilterCondition;
        KeysInFilterCondition = GetKeysInFilterCondition(v7, v8);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
      }
      if ( KeysInFilterCondition >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v2 + 12))(
          *(_DWORD *)(*(_DWORD *)v2 + 12),
          v2,
          8,
          &v12);
        if ( v12 )
        {
          KeysInFilterCondition = (*(int (__thiscall **)(_DWORD, int, unsigned int *, LPVOID *))(*(_DWORD *)v2 + 28))(
                                    *(_DWORD *)(*(_DWORD *)v2 + 28),
                                    v2,
                                    v10,
                                    &pv);
          if ( KeysInFilterCondition >= 0 )
          {
            if ( pv )
            {
              KeysInFilterCondition = GetKeysInFilterCondition(v7, v8);
              (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
            }
          }
        }
      }
    }
  }
  return KeysInFilterCondition;
}
