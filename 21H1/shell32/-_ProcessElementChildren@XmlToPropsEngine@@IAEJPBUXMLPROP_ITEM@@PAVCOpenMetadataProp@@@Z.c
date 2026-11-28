/*
 * XREFs of ?_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z @ 0x69C4FCF6
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z @ 0x69C4FC1B (-_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckSingletonCondition@XmlToPropsEngine@@IAEJAAPBUXMLPROP_ITEM@@@Z @ 0x69C4F035 (-_CheckSingletonCondition@XmlToPropsEngine@@IAEJAAPBUXMLPROP_ITEM@@@Z.c)
 *     ?_FindMappedElementItem@XmlToPropsEngine@@IAEPBUXMLPROP_ITEM@@PBG@Z @ 0x69C4F656 (-_FindMappedElementItem@XmlToPropsEngine@@IAEPBUXMLPROP_ITEM@@PBG@Z.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z @ 0x69C4FC1B (-_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C500F6 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 *     ?_SaveValueIntoPropStore@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PBGG@Z @ 0x69C502C9 (-_SaveValueIntoPropStore@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PBGG@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IAEJW4XmlNodeType@@@Z @ 0x69C50779 (-_StoreUnmappedEntity@XmlToPropsEngine@@IAEJW4XmlNodeType@@@Z.c)
 */

int __thiscall XmlToPropsEngine::_ProcessElementChildren(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2,
        struct COpenMetadataProp *a3)
{
  enum XmlNodeType v4; // ecx
  int v5; // eax
  struct COpenMetadataProp *v6; // esi
  int v7; // ebx
  int v8; // eax
  int v9; // esi
  int (__thiscall *v10)(_DWORD, _DWORD, unsigned __int16 **, _DWORD); // ecx
  int (__thiscall *v11)(_DWORD, _DWORD, unsigned int *); // ecx
  int (__thiscall *v12)(_DWORD, _DWORD, unsigned int *); // ecx
  int (__thiscall *v13)(_DWORD, _DWORD, enum XmlNodeType *); // ecx
  int (__thiscall *v14)(_DWORD, _DWORD, enum XmlNodeType *); // ecx
  const struct XMLPROP_ITEM *v16; // [esp+Ch] [ebp-24h]
  int v17; // [esp+Ch] [ebp-24h]
  struct XMLPROP_ITEM *MappedElementItem; // [esp+10h] [ebp-20h] BYREF
  struct COpenMetadataProp *v19; // [esp+14h] [ebp-1Ch]
  struct XMLPROP_ITEM *v20; // [esp+18h] [ebp-18h]
  unsigned __int16 *v21; // [esp+1Ch] [ebp-14h] BYREF
  enum XmlNodeType v22; // [esp+20h] [ebp-10h] BYREF
  unsigned int v23; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v24; // [esp+28h] [ebp-8h] BYREF

  v22 = XmlNodeType_None;
  v19 = a3;
  v20 = a2;
  v16 = a2;
  while ( 1 )
  {
    v14 = *(int (__thiscall **)(_DWORD, _DWORD, enum XmlNodeType *))(**((_DWORD **)this + 1) + 24);
    v7 = v14(v14, *((_DWORD *)this + 1), &v22);
    if ( v7 )
      return v7;
    v4 = v22;
    if ( v22 == XmlNodeType_Element )
    {
      v10 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 **, _DWORD))(**((_DWORD **)this + 1) + 56);
      v7 = v10(v10, *((_DWORD *)this + 1), &v21, 0);
      if ( v7 < 0 )
        goto LABEL_31;
      MappedElementItem = (struct XMLPROP_ITEM *)XmlToPropsEngine::_FindMappedElementItem(this, v21);
      v7 = XmlToPropsEngine::_CheckSingletonCondition((CXPContext **)this, &MappedElementItem);
      if ( v7 < 0 )
        goto LABEL_31;
      if ( MappedElementItem || *(_DWORD *)(*(_DWORD *)this + 8) )
      {
        v5 = XmlToPropsEngine::_ProcessElement(this, MappedElementItem, 0);
LABEL_30:
        v7 = v5;
LABEL_31:
        v4 = v22;
        goto LABEL_32;
      }
      if ( (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 80))(
             *(_DWORD *)(**((_DWORD **)this + 1) + 80),
             *((_DWORD *)this + 1)) )
      {
        goto LABEL_31;
      }
      v11 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 1) + 96);
      if ( v11(v11, *((_DWORD *)this + 1), &v23) >= 0 )
      {
        while ( 1 )
        {
          v13 = *(int (__thiscall **)(_DWORD, _DWORD, enum XmlNodeType *))(**((_DWORD **)this + 1) + 24);
          if ( v13(v13, *((_DWORD *)this + 1), &v22) )
            break;
          if ( v22 == XmlNodeType_EndElement )
          {
            v12 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 1) + 96);
            if ( v12(v12, *((_DWORD *)this + 1), &v24) >= 0 && v24 == v23 + 1 )
              break;
          }
        }
      }
    }
    else
    {
      if ( v22 > XmlNodeType_Attribute )
      {
        if ( v22 <= XmlNodeType_CDATA )
        {
          if ( v16 )
          {
            v6 = v19;
            if ( v19 && *(_DWORD *)v19 )
            {
              v7 = XmlToPropsEngine::_SaveValueIntoPropStore(
                     this,
                     v20,
                     *(const unsigned __int16 **)v19,
                     *((_WORD *)v19 + 2));
              if ( v7 >= 0 )
              {
                v8 = *(_DWORD *)(*(_DWORD *)this + 8);
                v17 = v8;
                if ( v8 )
                {
                  v9 = *(_DWORD *)v6;
                  CoTaskMemFree(*(LPVOID *)(v8 + 20));
                  *(_DWORD *)(v17 + 20) = v9;
                  *(_DWORD *)v19 = 0;
                }
              }
            }
            else
            {
              v7 = XmlToPropsEngine::_SaveStringValueIntoPropStore(this, v20);
            }
            v16 = 0;
            goto LABEL_31;
          }
          if ( *(_DWORD *)(*(_DWORD *)this + 8) )
          {
LABEL_6:
            v5 = XmlToPropsEngine::_StoreUnmappedEntity(this, v22);
            goto LABEL_30;
          }
        }
        else if ( (unsigned int)(v22 - 7) <= 1 )
        {
          goto LABEL_6;
        }
      }
LABEL_32:
      if ( v4 == XmlNodeType_EndElement )
        return v7;
    }
  }
}
