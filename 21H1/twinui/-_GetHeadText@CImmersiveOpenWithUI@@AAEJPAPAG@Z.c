/*
 * XREFs of ?_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289DAC
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x1028410B (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     ?GetItemEDPState@CImmersiveOpenWithUI@@AAEJPA_N@Z @ 0x102850B0 (-GetItemEDPState@CImmersiveOpenWithUI@@AAEJPA_N@Z.c)
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CG_NPBGW4ACTIONID_STRING_TYPE@1@PAH@Z @ 0x10289CCF (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CG_NPBGW4ACTIONID_STRING_TYPE@1@PAH@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __thiscall CImmersiveOpenWithUI::_GetHeadText(const WCHAR **this, LPWSTR lpBuffer)
{
  CImmersiveOpenWithUI *v2; // esi
  const WCHAR *v3; // eax
  int v4; // ebx
  bool v5; // zf
  const WCHAR *v6; // eax
  int v7; // eax
  const struct _GUID *v8; // ecx
  int v9; // edi
  int v10; // edi
  const struct _GUID *v12; // [esp+0h] [ebp-24h]
  void **v13; // [esp+4h] [ebp-20h]
  int v14; // [esp+Ch] [ebp-18h] BYREF
  int v15; // [esp+10h] [ebp-14h]
  int v16; // [esp+14h] [ebp-10h]
  CImmersiveOpenWithUI *v17; // [esp+18h] [ebp-Ch]
  unsigned __int16 v18[2]; // [esp+1Ch] [ebp-8h] BYREF
  bool v19; // [esp+23h] [ebp-1h] BYREF

  v2 = (CImmersiveOpenWithUI *)this;
  *(_DWORD *)lpBuffer = 0;
  v17 = (CImmersiveOpenWithUI *)this;
  v3 = this[77];
  *(_DWORD *)v18 = 0;
  if ( ((unsigned __int8)v3 & 1) == 0 )
  {
    v5 = ((unsigned __int8)v3 & 0x40) == 0;
    v6 = this[69];
    if ( !v5 )
    {
      if ( ((unsigned __int8)v6 & 8) != 0 )
      {
LABEL_7:
        if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(this[44], 0, v18) )
        {
          v4 = *(_DWORD *)v18;
          goto LABEL_29;
        }
LABEL_9:
        v7 = *((_DWORD *)v2 + 69);
        if ( (v7 & 0x80u) == 0 )
        {
          if ( (v7 & 8) != 0 )
          {
            v4 = *((_BYTE *)v2 + 291) == 0 ? 3122 : 3106;
          }
          else if ( (v7 & 0x10) != 0 )
          {
            v4 = 3216;
          }
          else if ( *((_BYTE *)v2 + 304) || (*((_BYTE *)v2 + 308) & 2) != 0 )
          {
            if ( CImmersiveOpenWithUI::GetItemEDPState(v2, &v19) < 0 )
              v4 = 3121;
            else
              v4 = !v19 + 3223;
          }
          else if ( *((_BYTE *)v2 + 291) )
          {
            v4 = 3110;
          }
          else if ( (v7 & 0x40) == 0 || (v7 & 1) != 0 )
          {
            v4 = 3215;
          }
          else if ( CImmersiveOpenWithUI::GetItemEDPState(v2, &v19) < 0 )
          {
            v4 = 3126;
          }
          else
          {
            v4 = !v19 + 3225;
          }
        }
        else
        {
          v4 = *((_BYTE *)v2 + 291) == 0 ? 3127 : 3130;
        }
        goto LABEL_29;
      }
      if ( !this[342] )
      {
        v4 = 3108;
        goto LABEL_29;
      }
    }
    if ( ((unsigned __int8)v6 & 8) == 0 )
      goto LABEL_9;
    goto LABEL_7;
  }
  v4 = 3101;
LABEL_29:
  if ( (*((_DWORD *)v2 + 69) & 0x80u) == 0 )
    return SHFormatResMessageArgAlloc((int)&_ImageBase, v4, lpBuffer, *((_DWORD *)v2 + 44));
  *(_DWORD *)v18 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v18);
  v9 = AssocElemCreateForClass(*((_DWORD *)v2 + 44), v8, v18, v12, v13);
  if ( v9 >= 0 )
  {
    v10 = *(_DWORD *)v18;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    v15 = -1;
    v16 = -1;
    v9 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, int *))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           1507328,
           0,
           &v14);
    if ( v9 >= 0 )
      v9 = SHFormatResMessageArgAlloc((int)&_ImageBase, v4, lpBuffer, v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    v2 = v17;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v18);
  if ( (*((_DWORD *)v2 + 69) & 0x80u) == 0 || v9 < 0 )
    return SHFormatResMessageArgAlloc((int)&_ImageBase, v4, lpBuffer, *((_DWORD *)v2 + 44));
  return v9;
}
