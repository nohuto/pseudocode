/*
 * XREFs of ?OrderItem_CompareByPropList@@YGHABUORDERITEM@@0ABUORDERINFO@@@Z @ 0x69C4839A
 * Callers:
 *     ?OrderItem_Compare@@YGHPAX0J@Z @ 0x69C48310 (-OrderItem_Compare@@YGHPAX0J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?OrderItem_GetProperty@@YGJABUORDERINFO@@ABUORDERITEM@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C484FE (-OrderItem_GetProperty@@YGJABUORDERINFO@@ABUORDERITEM@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 */

unsigned int __stdcall OrderItem_CompareByPropList(
        const struct ORDERITEM *a1,
        const struct ORDERITEM *a2,
        const struct ORDERINFO *a3)
{
  unsigned int v3; // ebx
  int v4; // esi
  void *v5; // ecx
  const struct _tagpropertykey *v7; // [esp+0h] [ebp-50h]
  struct tagPROPVARIANT *v8; // [esp+4h] [ebp-4Ch]
  int v9; // [esp+18h] [ebp-38h]
  PROPVARIANT propvar1; // [esp+1Ch] [ebp-34h] BYREF
  PROPVARIANT propvar2; // [esp+2Ch] [ebp-24h] BYREF
  void *v12; // [esp+3Ch] [ebp-14h] BYREF
  int v13; // [esp+4Ch] [ebp-4h]

  v3 = 0;
  v12 = 0;
  v9 = 0;
  v13 = 0;
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))a1 + 1))(
         ***((_DWORD ***)a1 + 1),
         *((_DWORD *)a1 + 1),
         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v12) >= 0
    && *((_DWORD *)a1 + 6) )
  {
    v4 = 0;
    do
    {
      if ( v9 )
        break;
      propvar1.vt = 0;
      LOBYTE(v13) = 1;
      if ( OrderItem_GetProperty((const struct ORDERINFO *)(v4 + *((_DWORD *)a1 + 5)), &propvar1, v7, v8) >= 0 )
      {
        propvar2.vt = 0;
        LOBYTE(v13) = 2;
        if ( OrderItem_GetProperty((const struct ORDERINFO *)(v4 + *((_DWORD *)a1 + 5)), &propvar2, v7, v8) >= 0 )
          v9 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
      ++v3;
      v4 += 24;
    }
    while ( v3 < *((_DWORD *)a1 + 6) );
    v3 = v9;
  }
  v13 = -1;
  v5 = v12;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
