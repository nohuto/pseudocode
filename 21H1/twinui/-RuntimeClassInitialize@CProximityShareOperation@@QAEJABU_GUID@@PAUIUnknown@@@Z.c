/*
 * XREFs of ?RuntimeClassInitialize@CProximityShareOperation@@QAEJABU_GUID@@PAUIUnknown@@@Z @ 0x10407789
 * Callers:
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AAU_GUID@@PAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCProximityShareOperation@@AAU_GUID@@$$QAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1040528A (--$MakeAndInitialize@VCProximityShareOperation@@V1@AAU_GUID@@PAUIDataPackage@DataTransfer@Applic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SGJPAUIUnknown@@PAPAV0@@Z @ 0x104071FC (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SGJPAUIUnknown@@PAPAV0@@Z.c)
 */

HRESULT __thiscall CProximityShareOperation::RuntimeClassInitialize(
        CProximityShareOperation *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  HRESULT v4; // esi
  int v5; // esi
  CAgileObjectContainer *v6; // ecx
  LPVOID v7; // ebx
  int v10; // [esp+10h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-4h] BYREF

  v10 = 0;
  *((struct _GUID *)this + 2) = *a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))a3->QueryInterface)(
         a3->QueryInterface,
         a3,
         &_GUID_61ebf5c7_efea_4346_9554_981d7e198ffe,
         &v10);
  if ( v4 >= 0 )
  {
    ppv = 0;
    v5 = v10;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v4 = (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)v5 + 24))(*(_DWORD *)(*(_DWORD *)v5 + 24), v5, &ppv);
    if ( v4 >= 0 )
    {
      v6 = (CAgileObjectContainer *)*((_DWORD *)this + 6);
      if ( v6 )
      {
        *((_DWORD *)this + 6) = 0;
        CAgileObjectContainer::Release(v6);
      }
      v4 = CAgileObjectContainer::CreateInstance<IUnknown>(a3, (CAgileObjectContainer **)this + 6);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( v4 >= 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
      v4 = CoCreateInstance(&CLSID_ImmersiveShell, 0, 0x404u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
      if ( v4 >= 0 )
      {
        v7 = ppv;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
        v4 = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, char *))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               &SID_RunningShareManager,
               &_GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
               (char *)this + 28);
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v4;
}
