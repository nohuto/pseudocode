/*
 * XREFs of ?v_QueryService@CSearchServicesProvider@@MAEJABU_GUID@@0PAPAX@Z @ 0x103588F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009F26F (--$As@UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIServi.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CSearchServicesProvider::v_QueryService(
        CSearchServicesProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Instance; // esi
  IUnknown **v6; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-10h]
  const struct _GUID *v10; // [esp+0h] [ebp-10h]
  const struct _GUID *v11; // [esp+4h] [ebp-Ch]
  const struct _GUID *v12; // [esp+4h] [ebp-Ch]
  int v13; // [esp+Ch] [ebp-4h] BYREF

  Instance = -2147467262;
  *a4 = 0;
  if ( IsEqualGUID(v9, v11) )
  {
    v6 = (IUnknown **)((char *)this + 44);
    if ( *((_DWORD *)this + 11) )
      return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, const struct _GUID *, void **))(*v6)->QueryInterface)(
               (*v6)->QueryInterface,
               *v6,
               a3,
               a4);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 11);
    Instance = CoCreateInstance(
                 &CLSID_SearchServices,
                 0,
                 1u,
                 &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 (LPVOID *)this + 11);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(*v6, *((IUnknown **)this - 1));
      v13 = 0;
      Instance = Microsoft::WRL::ComPtr<IUnknown>::As<IServiceProvider>((_DWORD ***)this - 1, (int)&v13);
      if ( Instance >= 0 )
        Instance = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int))(*v6)->__vftable[1].AddRef)(
                     (*v6)->__vftable[1].AddRef,
                     *v6,
                     v13);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
      if ( Instance >= 0 )
        return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, const struct _GUID *, void **))(*v6)->QueryInterface)(
                 (*v6)->QueryInterface,
                 *v6,
                 a3,
                 a4);
    }
  }
  else if ( IsEqualGUID(v10, v12) )
  {
    return (**((int (__thiscall ***)(_DWORD, char *, const struct _GUID *, void **))this - 4))(
             **((_DWORD **)this - 4),
             (char *)this - 16,
             a3,
             a4);
  }
  return Instance;
}
