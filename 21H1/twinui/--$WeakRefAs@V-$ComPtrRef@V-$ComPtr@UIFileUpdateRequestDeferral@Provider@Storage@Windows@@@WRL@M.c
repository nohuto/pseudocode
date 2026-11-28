/*
 * XREFs of ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1031DD7D
 * Callers:
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IAEJPAPAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1031DDD7 (--$_GetDeferral@VCFileUpdateRequestDeferral@@@-$CDeferrableRequest@UIFileUpdateRequestDeferral@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestDeferral>>>(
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
             &_GUID_ffcedb2b_8ade_44a5_bb00_164c4e72f13a,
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
