/*
 * XREFs of ?v_GetValue@CPinPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69BB1600
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CPropVariant@@QAE@_N@Z @ 0x698B0155 (--0CPropVariant@@QAE@_N@Z.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CPinPropertyControl::v_GetValue(CPinPropertyControl *this, struct _GUID *a2, void **a3)
{
  int v4; // ecx
  void *v5; // eax
  void *v6; // esi
  void *PropertyValue; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-4Ch]
  unsigned int v10; // [esp+0h] [ebp-4Ch]
  char *v11; // [esp+4h] [ebp-48h]
  const char *v12; // [esp+4h] [ebp-48h]
  int v13; // [esp+8h] [ebp-44h]
  unsigned int v14[5]; // [esp+18h] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+2Ch] [ebp-20h] BYREF
  int v16; // [esp+48h] [ebp-4h]

  *a3 = 0;
  qmemcpy(v14, &PKEY_Null, sizeof(v14));
  v4 = *((_DWORD *)this + 11);
  if ( v4
    && (v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v4 + 12))(
                       *(_DWORD *)(*(_DWORD *)v4 + 12),
                       v4,
                       v14),
        v6 = v5,
        (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp",
      v5,
      (unsigned int)v9,
      v11,
      v13);
  }
  else
  {
    CPropVariant::CPropVariant((CPropVariant *)&pvar, *((_BYTE *)this + 204));
    v16 = 0;
    PropertyValue = (void *)CreatePropertyValue(a2, (const struct _tagpropertykey *)a3, v9, (void **)v11);
    v6 = PropertyValue;
    if ( (int)PropertyValue >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp",
        PropertyValue,
        v10,
        v12,
        v13);
    PropVariantClear(&pvar);
  }
  return v6;
}
