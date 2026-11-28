/*
 * XREFs of ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MAEJXZ @ 0x101CC4D0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IAEJPAUIAutoplayHandler@@@Z @ 0x101CA834 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IAEJPAUIAutoplayHandler@@@Z.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVCAutoPlayHandlerChooser@@PAVElement@DirectUI@@PBG333KPAPAV45@@Z @ 0x101CAC56 (-CreateAndInitInProgress@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVCAutoPlayHandlerChooser@@PA.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IAEXXZ @ 0x101CCA43 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IAEXXZ.c)
 */

int __usercall CAutoPlayHandlerChooser::TryAddDownloadingHandler@<eax>(
        CAutoPlayHandlerChooser *this@<ecx>,
        const struct _GUID *a2@<esi>)
{
  int ObjectProperties; // edi
  const WCHAR *v4; // eax
  const WCHAR *v5; // ecx
  unsigned __int16 *v6; // esi
  _DWORD *v7; // esi
  _DWORD *v8; // eax
  unsigned __int16 *v9; // edx
  __int16 *v10; // ecx
  unsigned __int16 *v11; // esi
  __int16 v12; // ax
  unsigned __int16 **p_psz1; // eax
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // ax
  unsigned __int16 **v17; // eax
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // eax
  unsigned __int16 *v21; // edx
  struct DirectUI::Element *v22; // ecx
  DirectUI::Element *v23; // esi
  DirectUI::Element *v24; // ecx
  const struct _GUID *v26; // [esp-4h] [ebp-40h]
  struct _GUID *v27; // [esp+0h] [ebp-3Ch]
  int v28; // [esp+8h] [ebp-34h]
  int v29; // [esp+Ch] [ebp-30h] BYREF
  unsigned __int16 *v30; // [esp+10h] [ebp-2Ch]
  unsigned __int16 v31[2]; // [esp+14h] [ebp-28h] BYREF
  struct DirectUI::Element *Descendent; // [esp+18h] [ebp-24h]
  unsigned int v33; // [esp+1Ch] [ebp-20h]
  unsigned int v34; // [esp+20h] [ebp-1Ch] BYREF
  unsigned __int16 *v35; // [esp+24h] [ebp-18h] BYREF
  LPVOID pv; // [esp+28h] [ebp-14h] BYREF
  PCWSTR psz2; // [esp+2Ch] [ebp-10h] BYREF
  PCWSTR psz1; // [esp+30h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+34h] [ebp-8h] BYREF
  char v40; // [esp+3Bh] [ebp-1h]

  ppv = 0;
  ObjectProperties = 0;
  if ( !IsWindow(*((HWND *)this + 43)) )
    return ObjectProperties;
  v26 = a2;
  v28 = *((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index);
  if ( dword_104419D8 > *(_DWORD *)(v28 + 4) )
  {
    _Init_thread_header(&dword_104419D8);
    if ( dword_104419D8 == -1 )
    {
      qmemcpy(&unk_10440CE0, DEVPKEY_DeviceSetup_DCA_State, 0x14u);
      dword_10440CF8 = 0;
      dword_10440CF4 = 1;
      qmemcpy(&unk_10440CFC, DEVPKEY_DeviceContainer_DCA_PackageFamilyName, 0x14u);
      dword_10440D10 = 0;
      dword_10440D14 = 0;
      qmemcpy(&unk_10440D18, DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName, 0x14u);
      dword_10440D2C = 0;
      dword_10440D30 = 0;
      qmemcpy(&unk_10440D34, DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath, 0x14u);
      dword_10440D48 = 1;
      dword_10440D4C = 0;
      qmemcpy(&unk_10440D50, DEVPKEY_DeviceContainer_DCA_Tile_Background, 0x14u);
      dword_10440D64 = 1;
      dword_10440D68 = 0;
      qmemcpy(&unk_10440D6C, DEVPKEY_DeviceContainer_DCA_ItemNameDisplay, 0x14u);
      dword_10440D80 = 1;
      dword_10440D84 = 0;
      _Init_thread_footer(&dword_104419D8);
    }
  }
  ObjectProperties = DevGetObjectProperties(2, (char *)this + 16, 4, 6, &unk_10440CE0, &v34, &v29);
  if ( ObjectProperties < 0 )
    return ObjectProperties;
  v4 = 0;
  *(_DWORD *)v31 = 0;
  v5 = 0;
  psz1 = 0;
  v6 = 0;
  psz2 = 0;
  pv = 0;
  v35 = 0;
  v30 = 0;
  v40 = 0;
  if ( v34 != 6 )
  {
    ObjectProperties = -2147418113;
    goto LABEL_50;
  }
  v33 = 0;
  Descendent = 0;
  do
  {
    v7 = (_DWORD *)((char *)v5 + v29);
    if ( *(_DWORD *)((char *)v5 + v29 + 16) == 12 )
    {
      if ( IsEqualGUID(v26, v27) )
      {
        v8 = (_DWORD *)v7[9];
        if ( v8 )
        {
          if ( v7[7] == 7 )
          {
            *(_DWORD *)v31 = *v8;
            goto LABEL_47;
          }
        }
      }
    }
    if ( v7[4] == 100 )
    {
      if ( IsEqualGUID(v26, v27) )
      {
        v9 = (unsigned __int16 *)v7[9];
        if ( v9 )
        {
          if ( v7[7] == 8210 )
          {
            v10 = (__int16 *)v7[9];
            v11 = v9 + 1;
            do
              v12 = *v10++;
            while ( v12 != (_WORD)ppv );
            p_psz1 = (unsigned __int16 **)&psz1;
LABEL_41:
            _AllocStringWorker<CTCoAllocPolicy>(
              v9,
              ((char *)v10 - (char *)v11) >> 1,
              ((char *)v10 - (char *)v11) >> 1,
              p_psz1);
            goto LABEL_47;
          }
        }
      }
    }
    if ( v7[4] == 116 )
    {
      if ( IsEqualGUID(v26, v27) )
      {
        v9 = (unsigned __int16 *)v7[9];
        if ( v9 )
        {
          if ( v7[7] == 18 )
          {
            v10 = (__int16 *)v7[9];
            v11 = v9 + 1;
            do
              v14 = *v10++;
            while ( v14 != (_WORD)ppv );
            p_psz1 = (unsigned __int16 **)&psz2;
            goto LABEL_41;
          }
        }
      }
    }
    if ( v7[4] == 107 )
    {
      if ( IsEqualGUID(v26, v27) )
      {
        v9 = (unsigned __int16 *)v7[9];
        if ( v9 )
        {
          if ( v7[7] == 18 )
          {
            v10 = (__int16 *)v7[9];
            v11 = v9 + 1;
            do
              v15 = *v10++;
            while ( v15 != (_WORD)ppv );
            p_psz1 = (unsigned __int16 **)&pv;
            goto LABEL_41;
          }
        }
      }
    }
    if ( v7[4] == 105 )
    {
      if ( IsEqualGUID(v26, v27) )
      {
        v9 = (unsigned __int16 *)v7[9];
        if ( v9 )
        {
          if ( v7[7] == 18 )
          {
            v10 = (__int16 *)v7[9];
            v11 = v9 + 1;
            do
              v16 = *v10++;
            while ( v16 != (_WORD)ppv );
            p_psz1 = &v35;
            goto LABEL_41;
          }
        }
      }
    }
    if ( v7[4] == 106 )
    {
      if ( IsEqualGUID(v26, v27) )
      {
        v17 = (unsigned __int16 **)v7[9];
        if ( v17 )
        {
          if ( v7[7] == 7 )
          {
            v30 = *v17;
            v40 = 1;
          }
        }
      }
    }
LABEL_47:
    v5 = (const WCHAR *)((char *)Descendent + 40);
    ++v33;
    Descendent = (struct DirectUI::Element *)((char *)Descendent + 40);
  }
  while ( v33 < v34 );
  v6 = v35;
  v4 = psz1;
  v5 = psz2;
LABEL_50:
  if ( ObjectProperties >= 0 && !StrCmpIW(v4, v5) )
  {
    switch ( *(_DWORD *)v31 )
    {
      case 0:
      case 6:
        if ( dword_104419DC > *(_DWORD *)(v28 + 4) )
        {
          _Init_thread_header(&dword_104419DC);
          if ( dword_104419DC == -1 )
          {
            qmemcpy(&unk_10440CC4, DEVPKEY_DeviceSetup_DCA_State, 0x14u);
            dword_10440CD8 = 1;
            dword_10440CDC = 0;
            _Init_thread_footer(&dword_104419DC);
          }
        }
        ObjectProperties = DevCreateObjectQuery(
                             2,
                             1,
                             1,
                             &unk_10440CC4,
                             0,
                             0,
                             CAutoPlayHandlerChooser::DownloadStateChange,
                             this,
                             (char *)this + 204);
        break;
      case 1:
        if ( !*((_DWORD *)this + 33) )
        {
          v18 = StrToID(L"eRecommendedGroupTitle");
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 44), v18);
          v19 = StrToID(L"eRecommendedGroupItems");
          v20 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 44), v19);
          ppv = v20;
          if ( Descendent )
          {
            if ( v20 )
            {
              *(_DWORD *)v31 = 0;
              if ( v40 )
              {
                v21 = v30;
              }
              else
              {
                v21 = (unsigned __int16 *)ColorFromEnumI(20011);
                v20 = (struct DirectUI::Element *)ppv;
              }
              if ( !v6 )
                v6 = (unsigned __int16 *)*((_DWORD *)this + 53);
              v22 = (struct DirectUI::Element *)pv;
              if ( !pv )
                v22 = (struct DirectUI::Element *)*((_DWORD *)this + 46);
              ObjectProperties = AutoPlayTile::CreateAndInitInProgress(
                                   (int)this,
                                   v20,
                                   *((struct CAutoPlayHandlerChooser **)this + 2),
                                   *((struct DirectUI::Element **)this + 3),
                                   v22,
                                   v6,
                                   v21,
                                   v31,
                                   (unsigned int)v26,
                                   (struct DirectUI::Element **)v27);
              if ( ObjectProperties >= 0 )
              {
                v23 = *(DirectUI::Element **)v31;
                ObjectProperties = DirectUI::Element::Add((DirectUI::Element *)ppv, *(struct DirectUI::Element **)v31);
                if ( ObjectProperties < 0
                  || (v24 = Descendent,
                      *((_DWORD *)this + 50) = v23,
                      ObjectProperties = DirectUI::Element::SetLayoutPos(v24, 1),
                      ObjectProperties < 0)
                  || (ObjectProperties = DirectUI::Element::SetLayoutPos((DirectUI::Element *)ppv, 1),
                      ObjectProperties < 0) )
                {
                  if ( v23 )
                  {
                    DirectUI::Element::Destroy(v23, 1);
                    *((_DWORD *)this + 50) = 0;
                  }
                }
                else
                {
                  *((_DWORD *)this + 33) = 1;
                  CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
                  (*(void (__thiscall **)(CAutoPlayHandlerChooser *))(*(_DWORD *)this + 80))(this);
                }
              }
            }
          }
        }
        break;
      case 4:
        ppv = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        ObjectProperties = CoCreateInstance(
                             &CLSID_AutoplayHandler,
                             0,
                             3u,
                             &_GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                             &ppv);
        if ( ObjectProperties >= 0 )
        {
          ObjectProperties = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 12))(
                               *(_DWORD *)(*(_DWORD *)ppv + 12),
                               ppv,
                               *((_DWORD *)this + 3));
          if ( ObjectProperties >= 0 )
          {
            ObjectProperties = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 64))(
                                 *(_DWORD *)(*(_DWORD *)ppv + 64),
                                 ppv,
                                 *((_DWORD *)this + 2));
            if ( ObjectProperties >= 0 )
              ObjectProperties = CAutoPlayHandlerChooser::AddRecommendedHandler(this, (struct IAutoplayHandler *)ppv);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        break;
    }
  }
  CoTaskMemFree((LPVOID)psz1);
  CoTaskMemFree((LPVOID)psz2);
  CoTaskMemFree(pv);
  CoTaskMemFree(v35);
  DevFreeObjectProperties(v34, v29);
  return ObjectProperties;
}
