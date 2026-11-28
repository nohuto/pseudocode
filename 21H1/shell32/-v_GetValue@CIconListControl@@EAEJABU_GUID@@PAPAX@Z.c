/*
 * XREFs of ?v_GetValue@CIconListControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BE720
 * Callers:
 *     ?GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z @ 0x698BD6D0 (-GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?HasVisibleContent@CIconListControl@@UAGJXZ @ 0x698BD2C0 (-HasVisibleContent@CIconListControl@@UAGJXZ.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CIconListControl::v_GetValue(CIconListControl *this, struct _GUID *a2, void **a3)
{
  int v4; // esi
  int v6; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-38h]
  const struct _GUID *v8; // [esp+0h] [ebp-38h]
  const struct _GUID *v9; // [esp+4h] [ebp-34h]
  void **v10; // [esp+4h] [ebp-34h]
  unsigned int v11[5]; // [esp+20h] [ebp-18h] BYREF

  v4 = -2147467262;
  *a3 = 0;
  if ( IsEqualGUID(v7, v9) && *((_DWORD *)this + 56) && !CIconListControl::HasVisibleContent((HIMAGELIST *)this + 9) )
  {
    qmemcpy(v11, &PKEY_Null, sizeof(v11));
    v6 = *((_DWORD *)this + 11);
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v6 + 12))(
        *(_DWORD *)(*(_DWORD *)v6 + 12),
        v6,
        v11);
    return CreatePropertyValue(a2, (const struct _tagpropertykey *)a3, v8, v10);
  }
  return v4;
}
