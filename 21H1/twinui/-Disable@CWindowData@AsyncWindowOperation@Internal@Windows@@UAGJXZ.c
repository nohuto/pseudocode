/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ @ 0x103B0C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@PAVWeakRef@01@@Z @ 0x101A3482 (--$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJ.c)
 *     ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CG_NPAUHWND__@@@Z @ 0x103B3CB4 (-_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CG_NPAUHWND__@@@Z.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x103E454D (-GetCoreApplicationViewForWindow@CallerIdentity@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsHostedWindow@CallerIdentity@@YGJPAUHWND__@@PAH@Z @ 0x103E4AAC (-IsHostedWindow@CallerIdentity@@YGJPAUHWND__@@PAH@Z.c)
 */

int __stdcall Windows::Internal::AsyncWindowOperation::CWindowData::Disable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  signed int IsHostedWindow; // edi
  bool v2; // zf
  int *v3; // eax
  bool v4; // al
  signed int LastError; // eax
  bool v6; // sf
  CallerIdentity *v8; // [esp+0h] [ebp-1Ch]
  HWND v9; // [esp+0h] [ebp-1Ch]
  struct _GUID *v10; // [esp+4h] [ebp-18h]
  int *v11; // [esp+8h] [ebp-14h] BYREF
  int v12; // [esp+Ch] [ebp-10h] BYREF
  int *v13; // [esp+10h] [ebp-Ch] BYREF
  _DWORD **v14; // [esp+14h] [ebp-8h] BYREF
  char v15; // [esp+1Bh] [ebp-1h]

  if ( !IsWindow(*((HWND *)this + 8)) )
    return -2147023496;
  IsHostedWindow = 0;
  if ( !*((_BYTE *)this + 40) )
  {
    v2 = (*((_BYTE *)this + 36) & 4) == 0;
    v15 = *((_BYTE *)this + 36) & 1;
    if ( !v2 )
      goto LABEL_8;
    IsHostedWindow = CallerIdentity::IsHostedWindow(v8, (HWND)v10, v11);
    if ( IsHostedWindow >= 0 )
    {
      if ( v13 )
        IsHostedWindow = -2147467259;
      if ( IsHostedWindow >= 0 )
      {
LABEL_8:
        v14 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
        if ( CallerIdentity::GetCoreApplicationViewForWindow((CallerIdentity *)&v14, (HWND)v8, v10, (void **)v11) >= 0
          && ((int (__thiscall *)(_DWORD, _DWORD **, char *, char *))(*v14)[11])(
               (*v14)[11],
               v14,
               this != (Windows::Internal::AsyncWindowOperation::CWindowData *)4 ? (char *)this + 4 : 0,
               (char *)this + 52) >= 0 )
        {
          v13 = 0;
          v12 = (int)&v13;
          v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((int **)&v12);
          if ( Microsoft::WRL::AsWeak<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(v14, v3) >= 0 )
          {
            v12 = 2;
            v11 = v13;
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 11);
            Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              (_DWORD *)this + 11,
              (int)&_GUID_00000037_0000_0000_c000_000000000046,
              &v11,
              &v12);
          }
          Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)&v13);
        }
        if ( Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(v9)
          || v15 && !IsImmersiveWindow(*((_DWORD *)this + 8)) )
        {
          *((_BYTE *)this + 40) = !EnableWindow(*((HWND *)this + 8), 0);
        }
        else
        {
          v4 = DisableImmersiveOwner(*((_DWORD *)this + 8)) != 0;
          *((_BYTE *)this + 40) = v4;
          if ( !v4 )
          {
            LastError = GetLastError();
            IsHostedWindow = LastError;
            v6 = LastError < 0;
            if ( LastError > 0 )
            {
              IsHostedWindow = (unsigned __int16)LastError | 0x80070000;
              v6 = 1;
            }
            if ( !v6 )
              IsHostedWindow = -2147467259;
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
      }
    }
  }
  return IsHostedWindow;
}
