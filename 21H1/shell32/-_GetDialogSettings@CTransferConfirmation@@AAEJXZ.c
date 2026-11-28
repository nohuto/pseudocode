/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UAEJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAHPAI@Z @ 0x69BD17F0 (-Confirm@CTransferConfirmation@@UAEJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAHPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAGPAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x6990C1B9 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAGPAW4STORAGE_PR.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699950C5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_N.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69BD2B38 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPB.c)
 *     ?_AddItems@CTransferConfirmation@@AAEJHPBUCONFIRM_ITEM_INFO@@@Z @ 0x69BD3832 (-_AddItems@CTransferConfirmation@@AAEJHPBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AAEJXZ @ 0x69BD38E4 (-_AddStatus@CTransferConfirmation@@AAEJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD43CE (-_FreeDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z @ 0x69BD4CF7 (-_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YGKW4STGOP@@@Z @ 0x69BD4F34 (-_GetFileOpFromSTGOP@@YGKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AAEXH@Z @ 0x69BD618E (-_SetDialog@CTransferConfirmation@@AAEXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AAEJHHHW4SHSTOCKICONID@@@Z @ 0x69BD6233 (-_SetResources@CTransferConfirmation@@AAEJHHHW4SHSTOCKICONID@@@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

HRESULT __thiscall CTransferConfirmation::_GetDialogSettings(HINSTANCE this)
{
  int v2; // ebx
  unsigned int v3; // esi
  int v4; // esi
  int v5; // esi
  int v6; // ecx
  bool v7; // zf
  int v9; // eax
  int v10; // esi
  int v11; // ebx
  _DWORD *v12; // eax
  unsigned int FileOpFromSTGOP; // esi
  int v14; // eax
  DWORD v15; // ecx
  int *v16; // edx
  int v17; // esi
  unsigned int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  va_list *v23; // ebx
  DWORD v24; // esi
  int v25; // ecx
  signed int LastError; // eax
  bool v27; // sf
  CTransferConfirmation *v28; // ecx
  unsigned int v29; // esi
  int v30; // ecx
  int v31; // ebx
  int v32; // ebx
  HRESULT ElevatedDialogSettings; // eax
  int v35; // [esp-8h] [ebp-158h]
  DWORD *p_dwMessageId; // [esp-4h] [ebp-154h]
  const struct _GUID *v37; // [esp+0h] [ebp-150h]
  const struct _GUID *v38; // [esp+0h] [ebp-150h]
  const struct _GUID *v39; // [esp+0h] [ebp-150h]
  const struct _GUID *v40; // [esp+0h] [ebp-150h]
  const struct _GUID *v41; // [esp+0h] [ebp-150h]
  struct _GUID *v42; // [esp+0h] [ebp-150h]
  const struct _GUID *v43; // [esp+0h] [ebp-150h]
  const struct _GUID *v44; // [esp+4h] [ebp-14Ch]
  const struct _GUID *v45; // [esp+4h] [ebp-14Ch]
  const struct _GUID *v46; // [esp+4h] [ebp-14Ch]
  const struct _GUID *v47; // [esp+4h] [ebp-14Ch]
  const struct _GUID *v48; // [esp+4h] [ebp-14Ch]
  struct _GUID *v49; // [esp+4h] [ebp-14Ch]
  int v50; // [esp+10h] [ebp-140h]
  int v51; // [esp+10h] [ebp-140h]
  unsigned int v52; // [esp+14h] [ebp-13Ch]
  int v53; // [esp+14h] [ebp-13Ch]
  LPVOID v54; // [esp+18h] [ebp-138h]
  int v55; // [esp+18h] [ebp-138h]
  WCHAR Buffer[2]; // [esp+1Ch] [ebp-134h] BYREF
  LPVOID pv; // [esp+20h] [ebp-130h] BYREF
  DWORD dwMessageId; // [esp+24h] [ebp-12Ch] BYREF
  int v59; // [esp+28h] [ebp-128h]
  int v60; // [esp+2Ch] [ebp-124h]
  int v61; // [esp+30h] [ebp-120h]
  _DWORD v62[5]; // [esp+34h] [ebp-11Ch] BYREF
  WCHAR v63[130]; // [esp+48h] [ebp-108h] BYREF

  CTransferConfirmation::_FreeDialogSettings((CTransferConfirmation *)this);
  *((_DWORD *)this + 21) = 4;
  v2 = -2147418113;
  *(_DWORD *)Buffer = 0;
  for ( pv = 0; (unsigned int)pv < 0xAF8; pv = (char *)pv + 52 )
  {
    if ( IsEqualGUID(v37, v44) )
    {
      if ( ((_BYTE)this[3] & 0x40) != 0 )
      {
        ElevatedDialogSettings = CTransferConfirmation::_GetElevatedDialogSettings(
                                   this,
                                   (const struct tagDLGINFO *)(&off_69828868 + 13 * *(_DWORD *)Buffer));
      }
      else
      {
        CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, dword_6982886C[13 * *(_DWORD *)Buffer]);
        CTransferConfirmation::_SetResources(
          this,
          dword_69828870[13 * *(_DWORD *)Buffer],
          dword_69828874[13 * *(_DWORD *)Buffer],
          dword_6982887C[13 * *(_DWORD *)Buffer],
          (enum SHSTOCKICONID)dword_69828878[13 * *(_DWORD *)Buffer]);
        if ( dword_69828880[13 * *(_DWORD *)Buffer] )
          CTransferConfirmation::_AddStatus((CTransferConfirmation *)this);
        ElevatedDialogSettings = CTransferConfirmation::_AddItems(
                                   (CTransferConfirmation *)this,
                                   dword_69828884[13 * *(_DWORD *)Buffer],
                                   (const struct CONFIRM_ITEM_INFO *)&dword_69828888[13 * *(_DWORD *)Buffer]);
      }
      v2 = ElevatedDialogSettings;
      *((_BYTE *)this + 184) = byte_69828898[52 * *(_DWORD *)Buffer];
      return v2;
    }
    ++*(_DWORD *)Buffer;
  }
  *(_DWORD *)Buffer = 0;
  for ( pv = 0; (unsigned int)pv < 0x160; pv = (char *)pv + 44 )
  {
    if ( IsEqualGUID(v37, v44) )
    {
      v32 = dword_6982871C[11 * *(_DWORD *)Buffer];
      if ( *((_DWORD *)this + 4) == 2 )
        v32 = dword_69828718[11 * *(_DWORD *)Buffer];
      CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, dword_6982870C[11 * *(_DWORD *)Buffer]);
      CTransferConfirmation::_SetResources(
        this,
        dword_69828710[11 * *(_DWORD *)Buffer],
        dword_69828714[11 * *(_DWORD *)Buffer],
        v32,
        (enum SHSTOCKICONID)-1);
      p_dwMessageId = (DWORD *)&dword_69828724[11 * *(_DWORD *)Buffer];
      v35 = dword_69828720[11 * *(_DWORD *)Buffer];
      goto LABEL_83;
    }
    ++*(_DWORD *)Buffer;
  }
  v3 = 0;
  *(_DWORD *)Buffer = &off_69828608;
  do
  {
    if ( IsEqualGUID(v37, v44) )
    {
      v29 = v3 << 6;
      v30 = *(int *)((char *)&dword_6982860C + v29);
      v55 = *(int *)((char *)&dword_69828610 + v29);
      dwMessageId = *(int *)((char *)&dword_69828614 + v29);
      switch ( *((_DWORD *)this + 4) )
      {
        case 1:
          v31 = *(int *)((char *)&dword_6982861C + v29);
          break;
        case 2:
          v31 = *(int *)((char *)&dword_69828618 + v29);
          break;
        case 6:
          v31 = *(int *)((char *)&dword_69828620 + v29);
          break;
        default:
          v31 = *(int *)((char *)&dword_69828628 + v29);
          v30 = *(int *)((char *)&dword_6982862C + v29);
          v55 = *(int *)((char *)&dword_69828630 + v29);
          break;
      }
      CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, v30);
      CTransferConfirmation::_SetResources(this, v55, dwMessageId, v31, (enum SHSTOCKICONID)-1);
      p_dwMessageId = (DWORD *)((char *)dword_69828638 + v29);
      v35 = *(int *)((char *)&dword_69828634 + v29);
LABEL_83:
      v28 = (CTransferConfirmation *)this;
      return CTransferConfirmation::_AddItems(v28, v35, (const struct CONFIRM_ITEM_INFO *)p_dwMessageId);
    }
    ++v3;
    *(_DWORD *)Buffer += 64;
  }
  while ( v3 < 4 );
  if ( IsEqualGUID(v37, v44) )
  {
    v4 = *((_DWORD *)this + 12);
    CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, 16899);
    *((_DWORD *)this + 3) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 144, v4 != 0 ? 16798 : 16854, SIID_RECYCLERFULL);
    return 0;
  }
  if ( IsEqualGUID(v38, v45) )
  {
    v5 = *((_DWORD *)this + 12);
    CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, 16899);
    *((_DWORD *)this + 3) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 16710, v5 != 0 ? 16800 : 16855, (enum SHSTOCKICONID)-1);
    return 0;
  }
  if ( IsEqualGUID(v39, v46) || IsEqualGUID(v40, v47) )
  {
    FileOpFromSTGOP = _GetFileOpFromSTGOP((enum STGOP)v40);
    v54 = (LPVOID)(FileOpFromSTGOP + 16874);
    pv = (LPVOID)(FileOpFromSTGOP + 16881);
    v14 = IsEqualGUID(v43, v47);
    v15 = *((_DWORD *)this + 15);
    dwMessageId = v15;
    v16 = &dword_6988C0B0;
    v51 = v14 != 0 ? 16904 : 16896;
    v53 = FileOpFromSTGOP + 17120;
    *(_DWORD *)Buffer = FileOpFromSTGOP + 17128;
    v17 = 1;
    v18 = 0;
    while ( v15 != *v16 )
    {
      ++v18;
      v16 += 4;
      if ( v18 >= 0x36 )
      {
        v19 = *(_DWORD *)Buffer;
        goto LABEL_52;
      }
    }
    v20 = 4 * v18;
    v17 = 0;
    v51 = dword_6988C0B4[v20];
    v21 = dword_6988C0B8[v20];
    v19 = dword_6988C0BC[v20];
    v53 = v21;
LABEL_52:
    if ( *((_DWORD *)this + 5) )
    {
      v54 = pv;
      v53 = v19;
    }
    if ( v17 )
    {
      ShipAssert(2049, v15);
      v22 = *((_DWORD *)this + 14);
      v23 = 0;
      v62[0] = &pszSubIdList;
      pv = 0;
      v62[1] = &pszSubIdList;
      v62[2] = &pszSubIdList;
      v62[3] = &pszSubIdList;
      v62[4] = &pszSubIdList;
      if ( (v22 || (v22 = *((_DWORD *)this + 13)) != 0)
        && (*(int (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)v22 + 20))(
             *(_DWORD *)(*(_DWORD *)v22 + 20),
             v22,
             -2147282943,
             &pv) >= 0 )
      {
        v23 = (va_list *)v62;
        v62[0] = pv;
      }
      v24 = dwMessageId;
      if ( FormatMessageW(v23 != 0 ? 12544 : 4864, 0, dwMessageId, 0, Buffer, 0, v23)
        || (v2 = TResourceStringAllocCopyEx<unsigned short *>(
                   hinst,
                   (int)this,
                   v25,
                   ResourceStringAllocCopyExLocalAlloc,
                   v25,
                   (void **)Buffer),
            v2 >= 0) )
      {
        if ( LoadStringW(hinst, 0x41E9u, v63, 128) )
        {
          v2 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                 v24,
                 (int)(this + 40),
                 v63,
                 v24,
                 *(_DWORD *)Buffer);
        }
        else
        {
          LastError = GetLastError();
          v2 = LastError;
          v27 = LastError < 0;
          if ( LastError > 0 )
          {
            v2 = (unsigned __int16)LastError | 0x80070000;
            v27 = 1;
          }
          if ( !v27 )
            v2 = -2147467259;
        }
        LocalFree(*(HLOCAL *)Buffer);
      }
      CoTaskMemFree(pv);
    }
    CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, v51);
    CTransferConfirmation::_SetResources(this, (int)v54, 0, v53, (enum SHSTOCKICONID)-1);
    if ( *((_DWORD *)this + 13) )
    {
      v7 = *((_DWORD *)this + 14) == 0;
      dwMessageId = 0;
      v59 = 0;
      v60 = 0;
      v61 = 0;
      goto LABEL_71;
    }
    return v2;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u,
    v6);
  if ( IsEqualGUID(v40, v47)
    || IsEqualGUID(v41, v48)
    || IsEqualGUID(v41, v48)
    || IsEqualGUID(v41, v48)
    || IsEqualGUID(v41, v48)
    || IsEqualGUID(v41, v48) )
  {
    v9 = -(((_DWORD)this[3] & 0x400) != 0);
    v52 = (_DWORD)this[3] & 0xFFFFFFF7;
    v10 = 0;
    *((_DWORD *)this + 3) &= 0xFFFFFFD7;
    v50 = 0;
    *(_DWORD *)Buffer = 0;
    pv = (LPVOID)((v9 & 0xF) + 16976);
    if ( IsEqualGUID(v41, v48) )
    {
      v50 = 16877;
      v10 = (v52 & 0x400) != 0 ? 16985 : 16980;
    }
    else if ( IsEqualGUID(v42, v49) )
    {
      v50 = 16979;
      v10 = (v52 & 0x400) != 0 ? 16986 : 16981;
    }
    else
    {
      if ( !IsEqualGUID(v42, v49) )
      {
        if ( IsEqualGUID(v42, v49) )
        {
          v50 = 16877;
          wcscpy(Buffer, L"䆉");
          v10 = (v52 & 0x400) != 0 ? 16988 : 16977;
        }
        else
        {
          if ( IsEqualGUID(v42, v49) )
          {
            v11 = 16899;
            v50 = 16979;
            wcscpy(Buffer, L"䅆");
            v10 = (v52 & 0x400) != 0 ? 16989 : 16983;
            goto LABEL_42;
          }
          if ( !IsEqualGUID(v42, v49) )
          {
            MicrosoftTelemetryAssertTriggeredNoArgs();
            goto LABEL_41;
          }
          v50 = 16884;
          wcscpy(Buffer, L"䅋");
          v10 = (v52 & 0x400) != 0 ? 16990 : 16984;
        }
        v11 = 16899;
        if ( *((_DWORD *)this + 13) )
        {
          dwMessageId = 0;
          v59 = 0;
          CTransferConfirmation::_AddItems(
            (CTransferConfirmation *)this,
            1,
            (const struct CONFIRM_ITEM_INFO *)&dwMessageId);
        }
        goto LABEL_42;
      }
      v50 = 16884;
      v10 = (v52 & 0x400) != 0 ? 16987 : 16982;
    }
LABEL_41:
    v11 = (int)pv;
LABEL_42:
    if ( ((_DWORD)this[3] & 0x400) != 0 && *((_DWORD *)this + 13) )
    {
      v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((_DWORD *)this + 65);
      SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        v12,
        (struct IShellItem *)&dwMessageId,
        (unsigned __int16 **)v42,
        (enum STORAGE_PROVIDER_INFO_FLAGS *)v49);
      *((_BYTE *)this + 184) = 1;
    }
    CTransferConfirmation::_SetResources(this, v50, *(int *)Buffer, v10, (enum SHSTOCKICONID)-1);
    CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, v11);
    return 0;
  }
  CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, 16896);
  CTransferConfirmation::_SetResources(this, 16658, 16721, 16771, (enum SHSTOCKICONID)-1);
  v2 = 0;
  if ( !*((_DWORD *)this + 13) )
    return v2;
  v7 = *((_DWORD *)this + 14) == 0;
  dwMessageId = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
LABEL_71:
  v28 = (CTransferConfirmation *)this;
  p_dwMessageId = &dwMessageId;
  if ( v7 )
    return CTransferConfirmation::_AddItems(
             (CTransferConfirmation *)this,
             1,
             (const struct CONFIRM_ITEM_INFO *)&dwMessageId);
  v35 = 2;
  return CTransferConfirmation::_AddItems(v28, v35, (const struct CONFIRM_ITEM_INFO *)p_dwMessageId);
}
