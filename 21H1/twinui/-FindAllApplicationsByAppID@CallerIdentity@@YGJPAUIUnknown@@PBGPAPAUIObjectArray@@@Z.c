/*
 * XREFs of ?FindAllApplicationsByAppID@CallerIdentity@@YGJPAUIUnknown@@PBGPAPAUIObjectArray@@@Z @ 0x103E470F
 * Callers:
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YGJPBGPAPAUIObjectArray@@@Z @ 0x103E47B1 (-FindAllApplicationsByAppID@CallerIdentity@@YGJPBGPAPAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge CallerIdentity::FindAllApplicationsByAppID@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        CallerIdentity *this,
        struct IUnknown *a4,
        const unsigned __int16 *a5,
        struct IObjectArray **a6)
{
  int v7; // esi
  int v8; // edi
  int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

  v11 = 0;
  *(_DWORD *)this = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
  v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &v11);
  if ( v7 >= 0 )
  {
    v12 = 0;
    v8 = v11;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    v7 = (*(int (__thiscall **)(_DWORD, int, SID *, GUID *, int *))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           &SID_ImmersiveApplicationArrayService,
           &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v12);
    if ( v7 >= 0 )
      v7 = (*(int (__thiscall **)(_DWORD, int, int, CallerIdentity *))(*(_DWORD *)v12 + 20))(
             *(_DWORD *)(*(_DWORD *)v12 + 20),
             v12,
             a1,
             this);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
  return v7;
}
