/*
 * XREFs of ?VerifyInformation@CApplicationTileInformation@@UAGJXZ @ 0x69BE5C80
 * Callers:
 *     <none>
 * Callees:
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x69B0A2D4 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ @ 0x69BE640D (-_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AAEJAAVCPropertyStoreHelper@@@Z @ 0x69BE64EB (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AAEJAAVCPropertyStoreHelper@@@Z.c)
 */

int __stdcall CApplicationTileInformation::VerifyInformation(const unsigned __int16 **this)
{
  const unsigned __int16 **v1; // edi
  CApplicationTileInformation *v2; // ecx
  int valid; // esi
  const unsigned __int16 *v4; // ecx
  int (**v5)[5]; // eax
  int v6; // edx
  bool v7; // al
  bool v8; // zf
  int v9; // edi
  int (**v10)[5]; // eax
  const WCHAR *v11; // edx
  const WCHAR *v12; // ecx
  __int16 v13; // ax
  int v15[10]; // [esp-18h] [ebp-78h] BYREF
  LONG v16; // [esp+10h] [ebp-50h] BYREF
  CApplicationTileInformation *v17; // [esp+14h] [ebp-4Ch]
  const WCHAR *v18; // [esp+18h] [ebp-48h]
  int v19; // [esp+1Ch] [ebp-44h]
  LONG v20; // [esp+20h] [ebp-40h] BYREF
  _DWORD *v21; // [esp+24h] [ebp-3Ch]
  const unsigned __int16 **v22; // [esp+28h] [ebp-38h]
  bool v23; // [esp+2Fh] [ebp-31h]
  int v24; // [esp+30h] [ebp-30h]
  int (**v25)[5]; // [esp+34h] [ebp-2Ch]
  unsigned __int16 *v26; // [esp+38h] [ebp-28h] BYREF
  int v27; // [esp+3Ch] [ebp-24h]
  int v28; // [esp+40h] [ebp-20h]
  unsigned __int16 *v29; // [esp+44h] [ebp-1Ch] BYREF
  int v30; // [esp+48h] [ebp-18h]
  int v31; // [esp+4Ch] [ebp-14h]
  int v32; // [esp+5Ch] [ebp-4h]

  v1 = this;
  v22 = this;
  valid = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  v19 = 0;
  if ( valid < 0 )
    goto LABEL_48;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(this[8]);
  if ( this[17] == (const unsigned __int16 *)4 || this[17] == (const unsigned __int16 *)5 )
  {
    valid = -2147024809;
  }
  else
  {
    v21 = this + 11;
    valid = CApplicationTileInformation::_EnsureValidDefaultProperties(v2, (struct CPropertyStoreHelper *)(this + 11));
    if ( valid >= 0 )
    {
      v4 = this[17];
      v5 = &off_698298D4;
      if ( v4 )
        v5 = (int (**)[5])&off_69829A84;
      v25 = v5;
      v2 = (CApplicationTileInformation *)(v4 != 0 ? 31 : 18);
      v6 = 0;
      v17 = v2;
      v24 = 0;
      while ( 1 )
      {
        if ( v6 >= (int)v2 )
          goto LABEL_40;
        if ( *((_WORD *)v5 - 2) == 19 )
          break;
        if ( *((_WORD *)v5 - 2) == 29 )
        {
          qmemcpy(v15, *v5, 0x14u);
          valid = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    v21,
                    v15[0],
                    v15[1],
                    v15[2],
                    v15[3],
                    v15[4],
                    &v20);
          v5 = v25;
          if ( valid >= 0 )
          {
            if ( v25[1] == (int (*)[5])6 && (v20 & 4) != 0 )
            {
              v26 = 0;
              v27 = 0;
              v28 = 0;
              v32 = 2;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
              v27 = -1;
              v28 = -1;
              qmemcpy(v15, PKEY_Tile_Wide310x150LogoPath, 0x14u);
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        v21,
                        v15[0],
                        v15[1],
                        v15[2],
                        v15[3],
                        v15[4],
                        &v26);
              if ( valid < 0 )
              {
                valid = -2146958844;
                v22[21] = (const unsigned __int16 *)10;
              }
              v32 = 3;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
              v32 = -1;
              goto LABEL_35;
            }
LABEL_36:
            v6 = v24;
            goto LABEL_37;
          }
LABEL_26:
          v6 = v24;
          goto LABEL_27;
        }
        if ( *((_WORD *)v5 - 2) == 31 )
        {
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v32 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
          v30 = -1;
          v31 = -1;
          v15[5] = (int)&v29;
          qmemcpy(v15, *v25, 0x14u);
          valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    v21,
                    v15[0],
                    v15[1],
                    v15[2],
                    v15[3],
                    v15[4],
                    &v29);
          v23 = valid < 0;
          v32 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
          v32 = -1;
          v7 = v23;
LABEL_23:
          v6 = v24;
          v8 = !v7;
          v5 = v25;
          if ( v8 )
            goto LABEL_37;
LABEL_27:
          v1 = v22;
        }
        if ( *((_BYTE *)v5 + 8) )
        {
          if ( v1[21] )
            goto LABEL_37;
          v1[21] = (const unsigned __int16 *)5;
          valid = -2146958844;
          if ( !*(v5 - 3) )
            goto LABEL_37;
          v9 = (int)(v1 + 22);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
          v10 = v25;
          *(_DWORD *)(v9 + 4) = -1;
          *(_DWORD *)(v9 + 8) = -1;
          v11 = (const WCHAR *)((char *)*(v10 - 3) + 2 * (_DWORD)*(v10 - 2));
          v12 = v11;
          v18 = v11 + 1;
          do
            v13 = *v12++;
          while ( v13 != (_WORD)v19 );
          _AllocStringWorker<CTCoAllocPolicy>(v11, v12 - v18, v12 - v18, (char **)v9);
LABEL_35:
          v5 = v25;
          goto LABEL_36;
        }
        valid = 0;
LABEL_37:
        v1 = v22;
        ++v6;
        v2 = v17;
        v5 += 6;
        v24 = v6;
        v25 = v5;
        if ( valid < 0 )
          goto LABEL_40;
      }
      qmemcpy(v15, *v5, 0x14u);
      valid = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                v21,
                v15[0],
                v15[1],
                v15[2],
                v15[3],
                v15[4],
                &v16);
      if ( valid >= 0 )
      {
        v7 = 0;
        goto LABEL_23;
      }
      v5 = v25;
      goto LABEL_26;
    }
  }
LABEL_40:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      (int)v2,
      (const EVENT_DESCRIPTOR *)TileManagement_AppTileInfo_VerifyInformation_Stop,
      valid);
  if ( valid < 0 )
  {
LABEL_48:
    if ( !v1[21] )
      v1[21] = (const unsigned __int16 *)12;
  }
  return valid;
}
