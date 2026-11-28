/*
 * XREFs of ?_CopyPropertyIfPresent@@YGJABU_tagpropertykey@@GPAUIPropertyStore@@1_N@Z @ 0x69BE61E5
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x69BE6B9F (-_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CPropVariant@@QAE@_N@Z @ 0x698B0155 (--0CPropVariant@@QAE@_N@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAU_FILETIME@@@Z @ 0x69AA6D3A (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x69B0A2D4 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PA_N@Z @ 0x69B4239E (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproperty.c)
 */

int __userpurge _CopyPropertyIfPresent@<eax>(
        __int16 a1@<dx>,
        const void *a2@<ecx>,
        const struct _tagpropertykey *a3,
        int *a4,
        struct IPropertyStore *a5,
        struct IPropertyStore *a6,
        bool a7)
{
  int File; // esi
  int v9; // eax
  int *v10; // edi
  int v11; // eax
  CPropVariant *v12; // eax
  int v14[5]; // [esp-18h] [ebp-64h] BYREF
  int *v15; // [esp+10h] [ebp-3Ch] BYREF
  _WORD v16[4]; // [esp+14h] [ebp-38h] BYREF
  unsigned __int16 *v17; // [esp+1Ch] [ebp-30h]
  int v18; // [esp+20h] [ebp-2Ch]
  const struct _tagpropertykey *v19; // [esp+24h] [ebp-28h] BYREF
  unsigned int v20; // [esp+28h] [ebp-24h]
  unsigned __int16 *v21; // [esp+2Ch] [ebp-20h] BYREF
  unsigned __int16 *v22; // [esp+30h] [ebp-1Ch] BYREF
  int v23; // [esp+34h] [ebp-18h] BYREF
  bool v24[16]; // [esp+38h] [ebp-14h] BYREF
  int v25; // [esp+48h] [ebp-4h]

  HIWORD(v21) = a1;
  v20 = (unsigned int)a2;
  v19 = a3;
  if ( a3 )
    (*(void (__thiscall **)(_DWORD, const struct _tagpropertykey *))(a3->fmtid.Data1 + 4))(
      *(_DWORD *)(a3->fmtid.Data1 + 4),
      a3);
  v25 = 0;
  v15 = a4;
  if ( a4 )
    (*(void (__thiscall **)(_DWORD, int *))(*a4 + 4))(*(_DWORD *)(*a4 + 4), a4);
  LOBYTE(v25) = 1;
  File = 1;
  if ( HIWORD(v21) == 11 )
  {
    qmemcpy(v14, a2, sizeof(v14));
    File = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(
             &v19,
             v14[0],
             v14[1],
             v14[2],
             v14[3],
             v14[4],
             v24);
    if ( File >= 0 )
    {
      HIBYTE(v21) = 0;
      v12 = CPropVariant::CPropVariant((CPropVariant *)v16, v24[0]);
      v10 = a4;
      File = (*(int (__thiscall **)(_DWORD, int *, unsigned int, CPropVariant *))(*a4 + 24))(
               *(_DWORD *)(*a4 + 24),
               a4,
               v20,
               v12);
      goto LABEL_20;
    }
  }
  else
  {
    if ( HIWORD(v21) != 19 )
    {
      if ( HIWORD(v21) != 31 )
      {
        if ( HIWORD(v21) != 64 )
          goto LABEL_28;
        qmemcpy(v14, a2, sizeof(v14));
        File = CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                 &v19,
                 v14[0],
                 v14[1],
                 v14[2],
                 v14[3],
                 v14[4],
                 &v23);
        if ( File >= 0 )
        {
          v16[0] = 64;
          v17 = (unsigned __int16 *)v23;
          v18 = *(_DWORD *)v24;
LABEL_11:
          v9 = (*(int (__thiscall **)(_DWORD, int *, unsigned int, _WORD *))(*a4 + 24))(
                 *(_DWORD *)(*a4 + 24),
                 a4,
                 v20,
                 v16);
LABEL_26:
          File = v9;
          goto LABEL_28;
        }
        goto LABEL_22;
      }
      v22 = 0;
      v23 = 0;
      *(_DWORD *)v24 = 0;
      LOBYTE(v25) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
      v23 = -1;
      *(_DWORD *)v24 = -1;
      qmemcpy(v14, a2, sizeof(v14));
      v10 = a4;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               &v19,
               v14[0],
               v14[1],
               v14[2],
               v14[3],
               v14[4],
               &v22);
      if ( File >= 0 )
      {
        v16[0] = 31;
        v17 = v22;
        v11 = *a4;
        HIBYTE(v21) = 0;
        File = (*(int (__thiscall **)(_DWORD, int *, unsigned int, _WORD *))(v11 + 24))(
                 *(_DWORD *)(v11 + 24),
                 a4,
                 v20,
                 v16);
      }
      else
      {
        HIBYTE(v21) = 1;
      }
      LOBYTE(v25) = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
      LOBYTE(v25) = 1;
LABEL_20:
      if ( !HIBYTE(v21) )
        goto LABEL_28;
      goto LABEL_23;
    }
    qmemcpy(v14, a2, sizeof(v14));
    File = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
             &v19,
             v14[0],
             v14[1],
             v14[2],
             v14[3],
             v14[4],
             (LONG *)&v21);
    if ( File >= 0 )
    {
      v16[0] = 19;
      v17 = v21;
      goto LABEL_11;
    }
  }
LABEL_22:
  v10 = a4;
LABEL_23:
  if ( File == -2147023728 )
  {
    if ( !(_BYTE)a5 )
    {
      File = 0;
      goto LABEL_28;
    }
    v16[0] = 0;
    v9 = (*(int (__thiscall **)(_DWORD, int *, unsigned int, _WORD *))(*v10 + 24))(
           *(_DWORD *)(*v10 + 24),
           v10,
           v20,
           v16);
    goto LABEL_26;
  }
LABEL_28:
  LOBYTE(v25) = 4;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v15);
  v25 = 5;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v19);
  return File;
}
