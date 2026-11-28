/*
 * XREFs of ?_GetPropValue@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGPAUtagPROPVARIANT@@@Z @ 0x69C4F7AF
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z @ 0x69C507D5 (-_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z @ 0x69C50A52 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall PropsToXmlEngine::_GetPropValue(
        PropsToXmlEngine *this,
        const struct XMLPROP_ITEM *a2,
        unsigned __int16 *a3,
        struct tagPROPVARIANT *a4)
{
  _DWORD *v4; // ebx
  int v5; // eax
  _DWORD **v6; // ecx
  int v7; // eax
  int v8; // eax
  _DWORD **v10; // ecx
  int v11; // ecx
  int (__thiscall *v12)(_DWORD, int, unsigned __int16 *, struct tagPROPVARIANT *); // esi
  _DWORD **v13; // ecx
  int v14; // eax
  unsigned __int16 *v15; // edi
  unsigned __int16 *v16; // [esp-8h] [ebp-28h]
  struct tagPROPVARIANT *v17; // [esp-4h] [ebp-24h]
  int v18; // [esp+Ch] [ebp-14h]
  void *v19; // [esp+14h] [ebp-Ch] BYREF
  void *v20; // [esp+18h] [ebp-8h] BYREF

  v4 = *(_DWORD **)this;
  v20 = a3;
  v18 = 0;
  while ( !v4[7] )
    v4 = (_DWORD *)*v4;
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 != 4 && v5 != 3 || (v6 = (_DWORD **)v4[5]) == 0 )
  {
    if ( (v5 == 2 || v5 == 1) && (v10 = (_DWORD **)v4[4]) != 0 )
    {
      if ( *((_DWORD *)a2 + 3) == 1
        && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v10)(
             **v10,
             v10,
             &_GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
             &v20) >= 0 )
      {
        v18 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct tagPROPVARIANT *))(*(_DWORD *)v20 + 12))(
                *(_DWORD *)(*(_DWORD *)v20 + 12),
                v20,
                *((_DWORD *)a2 + 4),
                a4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      }
      if ( a4->vt )
        return v18;
      v11 = v4[4];
      v17 = a4;
      v16 = (unsigned __int16 *)*((_DWORD *)a2 + 4);
      v12 = *(int (__thiscall **)(_DWORD, int, unsigned __int16 *, struct tagPROPVARIANT *))(*(_DWORD *)v11 + 20);
    }
    else
    {
      if ( v5 != 5 )
        return 0;
      v13 = (_DWORD **)v4[5];
      if ( !v13 || !a3 )
        return 0;
      if ( *((_DWORD *)a2 + 3) == 1 )
      {
        v14 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v13)(
                **v13,
                v13,
                &_GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
                &v19);
        v15 = (unsigned __int16 *)v20;
        if ( v14 >= 0 )
        {
          v18 = (*(int (__thiscall **)(_DWORD, void *, void *, struct tagPROPVARIANT *))(*(_DWORD *)v19 + 20))(
                  *(_DWORD *)(*(_DWORD *)v19 + 20),
                  v19,
                  v20,
                  a4);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
        }
      }
      else
      {
        v15 = a3;
      }
      if ( a4->vt )
        return v18;
      v11 = v4[5];
      v17 = a4;
      v16 = v15;
      v12 = *(int (__thiscall **)(_DWORD, int, unsigned __int16 *, struct tagPROPVARIANT *))(*(_DWORD *)v11 + 12);
    }
    return v12(v12, v11, v16, v17);
  }
  if ( *((_DWORD *)a2 + 3) == 1
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v6)(
         **v6,
         v6,
         &_GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
         &v20) >= 0 )
  {
    v7 = *((_DWORD *)a2 + 4);
    if ( !v7 )
      v7 = *((_DWORD *)a2 + 2);
    v18 = (*(int (__thiscall **)(_DWORD, void *, int, struct tagPROPVARIANT *))(*(_DWORD *)v20 + 20))(
            *(_DWORD *)(*(_DWORD *)v20 + 20),
            v20,
            v7,
            a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
  }
  if ( a4->vt )
    return v18;
  v8 = *((_DWORD *)a2 + 4);
  if ( !v8 )
    v8 = *((_DWORD *)a2 + 2);
  return (*(int (__thiscall **)(_DWORD, _DWORD, int, struct tagPROPVARIANT *))(*(_DWORD *)v4[5] + 12))(
           *(_DWORD *)(*(_DWORD *)v4[5] + 12),
           v4[5],
           v8,
           a4);
}
