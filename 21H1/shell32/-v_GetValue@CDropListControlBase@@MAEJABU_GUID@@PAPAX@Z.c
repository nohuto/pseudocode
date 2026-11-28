/*
 * XREFs of ?v_GetValue@CDropListControlBase@@MAEJABU_GUID@@PAPAX@Z @ 0x69B0FE60
 * Callers:
 *     ?v_GetValue@CEnumeratedDropListControl@@MAEJABU_GUID@@PAPAX@Z @ 0x69B0FF30 (-v_GetValue@CEnumeratedDropListControl@@MAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDropListControlBase::v_GetValue(CDropListControlBase *this, struct _GUID *a2, void **a3)
{
  int PropertyValue; // esi
  int v5; // ecx
  bool v6; // zf
  const struct _GUID *v8; // [esp+0h] [ebp-38h]
  const struct _GUID *v9; // [esp+0h] [ebp-38h]
  const struct _GUID *v10; // [esp+4h] [ebp-34h]
  void **v11; // [esp+4h] [ebp-34h]
  unsigned int v12[5]; // [esp+10h] [ebp-28h] BYREF
  PROPVARIANT pvar; // [esp+24h] [ebp-14h] BYREF

  PropertyValue = -2147467262;
  *a3 = 0;
  if ( IsEqualGUID(v8, v10) )
  {
    qmemcpy(v12, &PKEY_Null, sizeof(v12));
    v5 = *((_DWORD *)this + 11);
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 12))(
        *(_DWORD *)(*(_DWORD *)v5 + 12),
        v5,
        v12);
    v6 = *((_DWORD *)this + 55) == 0;
    memset(&pvar, 0, sizeof(pvar));
    if ( v6 )
      PropertyValue = 0;
    else
      PropertyValue = (*(int (__thiscall **)(CDropListControlBase *, _DWORD, PROPVARIANT *))(*(_DWORD *)this + 120))(
                        this,
                        *((_DWORD *)this + 54),
                        &pvar);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = CreatePropertyValue(a2, (const struct _tagpropertykey *)a3, v9, v11);
      PropVariantClear(&pvar);
    }
  }
  return PropertyValue;
}
