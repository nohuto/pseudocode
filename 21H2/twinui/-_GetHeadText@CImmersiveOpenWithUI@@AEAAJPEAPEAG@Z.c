/*
 * XREFs of ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18000D4A0
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18000A500 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000B170 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180009F60 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18000D5F0 (SHFormatResMessageArgAlloc.c)
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x18000D6BC (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z @ 0x180260B34 (-GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetHeadText(CImmersiveOpenWithUI *this, unsigned __int16 **a2)
{
  int v3; // eax
  bool v5; // zf
  int v6; // eax
  int v7; // eax
  unsigned int v8; // edi
  int v9; // ebx
  const struct _GUID *v11; // rcx
  const struct _GUID *v12; // r8
  void *v13; // rbx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  void *v17; // [rsp+70h] [rbp+20h] BYREF

  *a2 = 0LL;
  LODWORD(v17) = 0;
  v3 = *((_DWORD *)this + 137);
  if ( (v3 & 1) != 0 )
  {
    v8 = 3101;
    goto LABEL_8;
  }
  v5 = (v3 & 0x40) == 0;
  v6 = *((_DWORD *)this + 128);
  if ( v5 )
    goto LABEL_15;
  if ( (v6 & 8) == 0 )
  {
    if ( !*((_QWORD *)this + 202) )
    {
      v8 = 3108;
      goto LABEL_8;
    }
LABEL_15:
    if ( (v6 & 8) == 0 )
    {
LABEL_5:
      v7 = *((_DWORD *)this + 128);
      if ( (v7 & 0x80u) != 0 )
      {
        v8 = *((_BYTE *)this + 531) != 0 ? 3130 : 3127;
      }
      else if ( (v7 & 8) != 0 )
      {
        v8 = *((_BYTE *)this + 531) != 0 ? 3106 : 3122;
      }
      else if ( (v7 & 0x10) != 0 )
      {
        v8 = 3216;
      }
      else if ( *((_BYTE *)this + 544) || (*((_BYTE *)this + 548) & 2) != 0 )
      {
        if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&v17) < 0 )
          v8 = 3121;
        else
          v8 = 3224 - ((_BYTE)v17 != 0);
      }
      else if ( *((_BYTE *)this + 531) )
      {
        v8 = 3110;
      }
      else if ( (v7 & 0x40) == 0 || (v7 & 1) != 0 )
      {
        v8 = 3215;
      }
      else if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&v17) < 0 )
      {
        v8 = 3126;
      }
      else
      {
        v8 = 3226 - ((_BYTE)v17 != 0);
      }
      goto LABEL_8;
    }
  }
  if ( !(unsigned __int8)CImmersiveOpenWithUI::_GetActionIdProtocolText(*((_QWORD *)this + 43), 0LL, &v17) )
    goto LABEL_5;
  v8 = (unsigned int)v17;
LABEL_8:
  if ( (*((_DWORD *)this + 128) & 0x80u) == 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(&_ImageBase, v8, a2);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  v9 = AssocElemCreateForClass(v11, *((const unsigned __int16 **)this + 43), v12, &v17);
  if ( v9 >= 0 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v13 = v17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
    v15 = -1LL;
    v16 = -1LL;
    v9 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 24LL))(
           v13,
           1507328LL,
           0LL,
           &v14);
    if ( v9 >= 0 )
      v9 = SHFormatResMessageArgAlloc(&_ImageBase, v8, a2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  if ( (*((_DWORD *)this + 128) & 0x80u) == 0 || v9 < 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(&_ImageBase, v8, a2);
  return (unsigned int)v9;
}
