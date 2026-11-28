/*
 * XREFs of ?v_GetValue@CHyperlinkPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69B0FF70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CHyperlinkPropertyControl::v_GetValue(CHyperlinkPropertyControl *this, struct _GUID *a2, void **a3)
{
  int v3; // esi
  int v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-38h]
  const struct _GUID *v7; // [esp+0h] [ebp-38h]
  const struct _GUID *v8; // [esp+4h] [ebp-34h]
  void **v9; // [esp+4h] [ebp-34h]
  unsigned int v11[5]; // [esp+20h] [ebp-18h] BYREF

  *a3 = 0;
  v3 = -2147467262;
  if ( IsEqualGUID(v6, v8) )
  {
    qmemcpy(v11, &PKEY_Null, sizeof(v11));
    v4 = *((_DWORD *)this + 11);
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v4 + 12))(
        *(_DWORD *)(*(_DWORD *)v4 + 12),
        v4,
        v11);
    return CreatePropertyValue(a2, (const struct _tagpropertykey *)a3, v7, v9);
  }
  return v3;
}
