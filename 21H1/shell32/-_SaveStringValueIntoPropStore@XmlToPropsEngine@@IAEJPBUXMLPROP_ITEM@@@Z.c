/*
 * XREFs of ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C500F6
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z @ 0x69C4FA73 (-_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z @ 0x69C4FCF6 (-_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PAU3@@Z @ 0x69C4F1A5 (-_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@.c)
 */

int __thiscall XmlToPropsEngine::_SaveStringValueIntoPropStore(XmlToPropsEngine *this, const struct XMLPROP_ITEM *a2)
{
  HRESULT v3; // edi
  _DWORD *i; // ebx
  int *v5; // eax
  int v6; // edx
  _DWORD *v7; // ecx
  _DWORD *v8; // eax
  int v9; // ecx
  int v10; // ecx
  XmlToPropsEngine *v11; // ecx
  int v12; // edi
  void *v13; // eax
  int (__thiscall *v14)(_DWORD, _DWORD, int, struct tagPROPVARIANT *); // ecx
  PROPVARIANT *p_pvar; // eax
  void *v17; // [esp+10h] [ebp-34h] BYREF
  void *v18; // [esp+14h] [ebp-30h] BYREF
  PROPVARIANT pvar; // [esp+18h] [ebp-2Ch] BYREF
  struct tagPROPVARIANT v20; // [esp+28h] [ebp-1Ch] BYREF

  v17 = a2;
  v3 = 0;
  for ( i = *(_DWORD **)this; !i[7]; i = (_DWORD *)*i )
    ;
  v5 = (int *)((char *)a2 + 4);
  v18 = (char *)a2 + 4;
  if ( !i[5] )
  {
    v7 = (_DWORD *)((char *)a2 + 4);
    goto LABEL_9;
  }
  v6 = *v5;
  if ( *v5 != 3 )
  {
    v18 = (char *)a2 + 4;
    v7 = (_DWORD *)((char *)a2 + 4);
    if ( v6 != 4 )
    {
LABEL_9:
      v8 = v7;
      v18 = v7;
      if ( !i[4] )
        return v3;
      v9 = *v7;
      if ( *v8 != 1 )
      {
        v18 = v8;
        if ( v9 != 2 )
          return v3;
      }
    }
  }
  v10 = *((_DWORD *)this + 1);
  v20.vt = 31;
  v3 = (*(int (__thiscall **)(_DWORD, int, ULONG *, _DWORD))(*(_DWORD *)v10 + 64))(
         *(_DWORD *)(*(_DWORD *)v10 + 64),
         v10,
         &v20.ulVal,
         0);
  if ( v3 >= 0 )
  {
    if ( *(_DWORD *)v18 == 1 || *(_DWORD *)v18 == 2 )
    {
      if ( *((_DWORD *)v17 + 3) == 1
        && (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))i[4])(
             **(_DWORD **)i[4],
             i[4],
             &_GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
             &v18) >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct tagPROPVARIANT *))(*(_DWORD *)v18 + 16))(
               *(_DWORD *)(*(_DWORD *)v18 + 16),
               v18,
               *((_DWORD *)v17 + 4),
               &v20);
        v13 = v18;
        goto LABEL_26;
      }
      v3 = XmlToPropsEngine::_ConvertStringValueToCanonicalType(
             v11,
             *((const struct _tagpropertykey **)v17 + 4),
             &v20,
             &pvar);
      if ( v3 >= 0 )
      {
        p_pvar = &pvar;
        if ( v3 )
          p_pvar = &v20;
        v3 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, PROPVARIANT *))(*(_DWORD *)i[4] + 24))(
               *(_DWORD *)(*(_DWORD *)i[4] + 24),
               i[4],
               *((_DWORD *)v17 + 4),
               p_pvar);
        PropVariantClear(&pvar);
      }
    }
    else if ( *(_DWORD *)v18 == 3 || *(_DWORD *)v18 == 4 )
    {
      v12 = *((_DWORD *)v17 + 4);
      if ( !v12 )
        v12 = *((_DWORD *)v17 + 2);
      if ( *((_DWORD *)v17 + 3) == 1
        && (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))i[5])(
             **(_DWORD **)i[5],
             i[5],
             &_GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
             &v17) >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, int, struct tagPROPVARIANT *))(*(_DWORD *)v17 + 24))(
               *(_DWORD *)(*(_DWORD *)v17 + 24),
               v17,
               v12,
               &v20);
        v13 = v17;
LABEL_26:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        return v3;
      }
      v14 = *(int (__thiscall **)(_DWORD, _DWORD, int, struct tagPROPVARIANT *))(*(_DWORD *)i[5] + 16);
      return v14(v14, i[5], v12, &v20);
    }
  }
  return v3;
}
