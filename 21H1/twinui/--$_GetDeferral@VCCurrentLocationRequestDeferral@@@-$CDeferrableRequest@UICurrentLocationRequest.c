/*
 * XREFs of ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IAEJPAPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x10316D83
 * Callers:
 *     ?GetDeferral@CCurrentLocationRequest@@UAGJPAPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x10318600 (-GetDeferral@CCurrentLocationRequest@@UAGJPAPAUICurrentLocationRequestDeferral@Provider@Pickers@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@PAVWeakRef@01@@Z @ 0x101A3482 (--$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJ.c)
 *     ??$Make@VCCurrentLocationRequestDeferral@@PAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCurrentLocationRequestDeferral@@@12@$$QAPAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x103166E8 (--$Make@VCCurrentLocationRequestDeferral@@PAV-$CDeferrableRequest@UICurrentLocationRequestDeferr.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316CCF (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Wi.c)
 */

int __thiscall CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::_GetDeferral<CCurrentLocationRequestDeferral>(
        int *this,
        _DWORD *a2)
{
  _DWORD **v2; // eax
  int *v4; // edi
  int v5; // ecx
  _DWORD *v6; // eax
  _DWORD **v7; // ecx
  int *v8; // eax
  int v9; // ecx
  int *v10; // eax
  int v11; // esi
  int *v13; // [esp+Ch] [ebp-Ch] BYREF
  int v14; // [esp+10h] [ebp-8h] BYREF
  _DWORD **v15; // [esp+14h] [ebp-4h] BYREF

  v2 = 0;
  v15 = 0;
  *a2 = 0;
  v4 = this + 3;
  if ( this[3] )
  {
    v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>>(
           (Microsoft::WRL::WeakRef *)(this + 3),
           (int *)&v15);
    v2 = v15;
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 >= 0 )
    goto LABEL_11;
  v13 = this;
  v6 = Microsoft::WRL::Details::Make<CCurrentLocationRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *>(
         &v14,
         &v13);
  v7 = (_DWORD **)*v6;
  *v6 = 0;
  v8 = (int *)v15;
  v15 = v7;
  v13 = v8;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  v9 = v14;
  if ( v14 )
  {
    v14 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  v2 = v15;
  if ( v15 )
  {
    v13 = v4;
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v13);
    v11 = Microsoft::WRL::AsWeak<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(v15, v10);
    v2 = v15;
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v11 >= 0 )
  {
LABEL_11:
    if ( v2 )
    {
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v2)[1])((*v2)[1], v2);
      v2 = v15;
    }
    *a2 = v2;
    v11 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  return v11;
}
