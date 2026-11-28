/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_787f6a7ee60d720bcd52b67a73d9201b___ @ 0x103E38FE
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAUHWND__@@@Z @ 0x103E3B21 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     _lambda_787f6a7ee60d720bcd52b67a73d9201b_::operator() @ 0x103E3A65 (_lambda_787f6a7ee60d720bcd52b67a73d9201b_--operator().c)
 */

HRESULT __thiscall CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_787f6a7ee60d720bcd52b67a73d9201b___(
        void *this)
{
  HRESULT v2; // esi
  LPVOID v3; // edi
  int v4; // edi
  unsigned int i; // ebx
  CEnumerableObjectCollection *v6; // edi
  unsigned int v8; // [esp+10h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+1Ch] [ebp-Ch] BYREF
  CEnumerableObjectCollection *v12; // [esp+20h] [ebp-8h] BYREF
  char v13; // [esp+27h] [ebp-1h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(
         &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0,
         0x404u,
         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v2 >= 0 )
  {
    v10 = 0;
    v3 = ppv;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &v10);
    if ( v2 >= 0 )
    {
      v12 = 0;
      v4 = v10;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
      v2 = (*(int (__thiscall **)(_DWORD, int, void *, CEnumerableObjectCollection **))(*(_DWORD *)v4 + 20))(
             *(_DWORD *)(*(_DWORD *)v4 + 20),
             v4,
             this,
             &v12);
      if ( v2 >= 0 )
      {
        v13 = 1;
        v2 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v12 + 12))(
               *(_DWORD *)(*(_DWORD *)v12 + 12),
               v12,
               &v8);
        for ( i = 0; v2 >= 0 && v13 && i < v8; ++i )
        {
          v11 = 0;
          v6 = v12;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
          v2 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int, GUID *, int *))(*(_DWORD *)v6 + 16))(
                 *(_DWORD *)(*(_DWORD *)v6 + 16),
                 v6,
                 i,
                 &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                 &v11);
          if ( v2 >= 0 )
            v2 = lambda_787f6a7ee60d720bcd52b67a73d9201b_::operator()(v11, &v13);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v2;
}
