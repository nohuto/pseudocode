/*
 * XREFs of ?_InsertValues@CPartialPropertyChangeOperation@@AAEJPAUIMultipleValues@@H@Z @ 0x69B3C363
 * Callers:
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UAGJABUtagPROPVARIANT@@PAU2@@Z @ 0x69B38CE0 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UAGJABUtagPROPVARIANT@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindNextIndex@@YGXHPAUIMultipleValues@@0PAH@Z @ 0x69B3B7A6 (-_FindNextIndex@@YGXHPAUIMultipleValues@@0PAH@Z.c)
 */

int __thiscall CPartialPropertyChangeOperation::_InsertValues(int **this, struct IMultipleValues *a2, int a3)
{
  int *v3; // ecx
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // esi
  signed int i; // edi
  unsigned int v8; // edi
  int (__thiscall *v9)(_DWORD, _DWORD, unsigned int, PROPVARIANT *); // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, unsigned int, _BYTE *); // ecx
  int v11; // esi
  int v12; // eax
  struct IMultipleValues *v14; // [esp+0h] [ebp-40h]
  int *v15; // [esp+4h] [ebp-3Ch]
  BOOL v16; // [esp+10h] [ebp-30h]
  unsigned int v17; // [esp+14h] [ebp-2Ch] BYREF
  CPartialPropertyChangeOperation *v18; // [esp+18h] [ebp-28h]
  unsigned int v19; // [esp+1Ch] [ebp-24h]
  PROPVARIANT pvar; // [esp+20h] [ebp-20h] BYREF
  unsigned int v21; // [esp+34h] [ebp-Ch] BYREF
  _BYTE v22[4]; // [esp+38h] [ebp-8h] BYREF

  v16 = 0;
  v18 = (CPartialPropertyChangeOperation *)this;
  v3 = this[3];
  v4 = 0;
  v5 = *v3;
  v17 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(v5 + 48))(*(_DWORD *)(v5 + 48), v3, &v21);
  for ( i = 0; ; i = v8 + 1 )
  {
    v19 = i;
    if ( v6 < 0 || i >= (int)v21 )
      break;
    memset(&pvar, 0, sizeof(pvar));
    v8 = v19;
    v9 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, PROPVARIANT *))(**((_DWORD **)v18 + 3) + 44);
    v6 = v9(v9, *((_DWORD *)v18 + 3), v19, &pvar);
    if ( v6 >= 0 )
    {
      v10 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _BYTE *))(**((_DWORD **)v18 + 3) + 52);
      v6 = v10(v10, *((_DWORD *)v18 + 3), v8, v22);
      if ( v6 >= 0 && (v22[0] & 4) == 0 )
      {
        v11 = *(_DWORD *)a2;
        if ( (v22[0] & 2) != 0 )
        {
          if ( v16 )
            v12 = (*(int (__thiscall **)(_DWORD, struct IMultipleValues *, PROPVARIANT *))(v11 + 36))(
                    *(_DWORD *)(v11 + 36),
                    a2,
                    &pvar);
          else
            v12 = (*(int (__thiscall **)(_DWORD, struct IMultipleValues *, unsigned int, PROPVARIANT *))(v11 + 32))(
                    *(_DWORD *)(v11 + 32),
                    a2,
                    v4,
                    &pvar);
          ++v4;
          v6 = v12;
          ++a3;
          v17 = v4;
        }
        else
        {
          v6 = (*(int (__thiscall **)(_DWORD, struct IMultipleValues *, PROPVARIANT *, _DWORD))(v11 + 28))(
                 *(_DWORD *)(v11 + 28),
                 a2,
                 &pvar,
                 0);
          if ( !v6 && !v16 )
          {
            _FindNextIndex((int)a2, v4, *((_DWORD *)v18 + 3), (struct IMultipleValues *)&v17, v14, v15);
            v4 = v17;
            v16 = v17 == a3;
          }
        }
        v8 = v19;
      }
      PropVariantClear(&pvar);
    }
  }
  return v6;
}
