/*
 * XREFs of ?v_GetValue@CTextPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BE5D0
 * Callers:
 *     ?GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z @ 0x698BD6D0 (-GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?v_Commit@CTextPropertyControl@@EAEXXZ @ 0x698BE670 (-v_Commit@CTextPropertyControl@@EAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTextPropertyControl::v_GetValue(CTextPropertyControl *this, struct _GUID *a2, void **a3)
{
  int v4; // esi
  int v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v8; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v9; // [esp+4h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-28h]
  unsigned int v11[5]; // [esp+14h] [ebp-18h] BYREF

  CTextPropertyControl::v_Commit(this);
  *a3 = 0;
  v4 = -2147467262;
  if ( IsEqualGUID(v7, v9) )
  {
    qmemcpy(v11, &PKEY_Null, sizeof(v11));
    v5 = *((_DWORD *)this + 11);
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 12))(
        *(_DWORD *)(*(_DWORD *)v5 + 12),
        v5,
        v11);
    return CreatePropertyValue(a2, (const struct _tagpropertykey *)a3, v8, v10);
  }
  return v4;
}
