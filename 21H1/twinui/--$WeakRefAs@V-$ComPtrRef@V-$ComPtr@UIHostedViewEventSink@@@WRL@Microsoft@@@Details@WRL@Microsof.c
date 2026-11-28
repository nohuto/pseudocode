/*
 * XREFs of ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030736C
 * Callers:
 *     ?OnSelectCurrentLocation@CAppInstanceView@@UAGJXZ @ 0x1030E2C0 (-OnSelectCurrentLocation@CAppInstanceView@@UAGJXZ.c)
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AAEJXZ @ 0x103116D8 (-_OnHostedApplicationReactivated@CAppInstanceView@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedViewEventSink>>>(
        Microsoft::WRL::WeakRef *this,
        int *a2)
{
  int v2; // esi
  struct IInspectable *v4; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>(this, &v4);
  if ( v2 >= 0 )
  {
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
      v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *, GUID *, int *))v4->lpVtbl->QueryInterface)(
             v4->lpVtbl->QueryInterface,
             v4,
             &_GUID_675debb9_4997_4095_abeb_f67ecedf68d7,
             a2);
    }
    else
    {
      v2 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v4);
  return v2;
}
