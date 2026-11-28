/*
 * XREFs of ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x18016C420
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z @ 0x180169A90 (-OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x18016A3AC (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x18016C12C (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x18016C5F0 (-_OnDownloadError@AutoPlayTile@@AEAAJH@Z.c)
 */

__int64 __fastcall AutoPlayTile::_OnDownloadComplete(CAutoPlayHandlerChooser **this)
{
  HRESULT v2; // edi
  struct IAutoplayHandler *v3; // rdx
  CAutoPlayHandlerChooser *v4; // rdi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  CAutoPlayHandlerChooser *v11; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, CAutoPlayHandlerChooser *))(*(_QWORD *)ppv + 24LL))(ppv, this[53]) < 0 )
    {
      v2 = AutoPlayTile::_OnDownloadError((AutoPlayTile *)this, 9919);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, CAutoPlayHandlerChooser *))(*(_QWORD *)ppv + 128LL))(ppv, this[52]);
      if ( v2 >= 0 )
      {
        v3 = this[48];
        v4 = (CAutoPlayHandlerChooser *)ppv;
        if ( v3 != ppv )
        {
          v11 = (CAutoPlayHandlerChooser *)ppv;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
          v11 = this[48];
          this[48] = v4;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          v3 = this[48];
        }
        v2 = AutoPlayTile::_Init((AutoPlayTile *)this, v3, 0LL);
        if ( v2 >= 0 )
        {
          *((_DWORD *)this + 98) = 0;
          if ( *((_DWORD *)this + 99) )
          {
            CAutoPlayHandlerChooser::SelectTile(this[51], (struct AutoPlayTile *)this);
          }
          else
          {
            *((_DWORD *)this[51] + 38) = 1;
            v5 = StrToID(L"eProgress");
            Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
            if ( Descendent )
              DirectUI::Element::SetLayoutPos(Descendent, -3);
            v7 = StrToID(L"eProvider");
            v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
            if ( v8 )
              DirectUI::Element::SetLayoutPos(v8, 1);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
