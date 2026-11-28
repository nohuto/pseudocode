/*
 * XREFs of ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1803F57C4
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803EBAF0 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803F3F28 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803F6C5C (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x1803EE6B8 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1803EE6F8 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803F2280 (shell--TaskScheduler--AddTask__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows--Internal--Nativ.c)
 *     shell::TaskScheduler::AddTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___ @ 0x1803F231C (shell--TaskScheduler--AddTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___.c)
 *     _lambda_d3ee425e198adee9eb6dbc0ff2d7247f_::_lambda_d3ee425e198adee9eb6dbc0ff2d7247f_ @ 0x1803F28F0 (_lambda_d3ee425e198adee9eb6dbc0ff2d7247f_--_lambda_d3ee425e198adee9eb6dbc0ff2d7247f_.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x1803F626C (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     IPropertyStore_GetUnknown @ 0x1803FAEF8 (IPropertyStore_GetUnknown.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAlbumArt(CTransportControlsManager *this)
{
  int v2; // eax
  __int64 v3; // rbx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  int Unknown; // ebx
  _QWORD *v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD v15[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h]
  __int64 v19; // [rsp+70h] [rbp+20h] BYREF
  __int64 v20; // [rsp+78h] [rbp+28h] BYREF
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  if ( *((_QWORD *)this + 5) )
  {
    ScaleRelativePixelsForDevice(0LL);
    LODWORD(v21) = v2;
    ScaleRelativePixelsForDevice(0LL);
    v3 = *((_QWORD *)this + 5);
    HIDWORD(v21) = v4;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &v20) < 0 )
      goto LABEL_9;
    v19 = 0LL;
    Unknown = IPropertyStore_GetUnknown(v20, v5, v6, &v19);
    if ( Unknown >= 0 )
    {
      CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 1), 0);
      v8 = lambda_d3ee425e198adee9eb6dbc0ff2d7247f_::_lambda_d3ee425e198adee9eb6dbc0ff2d7247f_(
             &v16,
             (__int64)this,
             &v19,
             &v21);
      v9 = shell::TaskScheduler::AddTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___(
             *((_QWORD *)this + 17),
             (__int64)v8);
      v10 = v17;
      Unknown = v9;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    v11 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( Unknown < 0 )
    {
LABEL_9:
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      Unknown = CTransportControlsManager::_GetAppUserModelId(this, &v16);
      if ( Unknown >= 0 )
      {
        if ( v16 && *v16 )
        {
          v13 = *((_QWORD *)this + 17);
          v15[1] = v21;
          v15[0] = this;
          Unknown = shell::TaskScheduler::AddTask__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
                      v13,
                      v12,
                      (__int64)&v16,
                      (__int64)v15);
        }
        else
        {
          Unknown = -2147467261;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  else
  {
    Unknown = -2147467261;
  }
  if ( Unknown < 0 )
  {
    CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 1), 0);
    CTransportControlsElement::SetAlbumArtImage(*((DirectUI::Element ***)this + 1), 0LL);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        Unknown);
    }
  }
  return (unsigned int)Unknown;
}
