/*
 * XREFs of ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UAGJPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _RtlpQueryPhysicalMemoryPolicy@4 @ 0x100A1338 (_RtlpQueryPhysicalMemoryPolicy@4.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CIconicRepresentationLoader::OnAppRemovedFromBackstack(int a1, int a2, int a3)
{
  unsigned int i; // ebx
  int v5; // edi
  int v6; // [esp+0h] [ebp-18h] BYREF
  unsigned int v7; // [esp+4h] [ebp-14h] BYREF
  HWND hwnd; // [esp+8h] [ebp-10h] BYREF
  int pvAttribute; // [esp+Ch] [ebp-Ch] BYREF
  int v10; // [esp+10h] [ebp-8h] BYREF
  int v11; // [esp+14h] [ebp-4h] BYREF

  RtlRunOnceExecuteOnce(&RtlpTestHookInit, RtlpTestHookInitialize, 0, 0);
  if ( RtlpQueryPhysicalMemoryPolicy(&v6) >= 0 && v6 <= 10 )
  {
    v11 = 0;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v11);
    if ( (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           1,
           &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v11) >= 0
      && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v11 + 12))(
           *(_DWORD *)(*(_DWORD *)v11 + 12),
           v11,
           &v7) >= 0 )
    {
      for ( i = 0; i < v7; ++i )
      {
        v10 = 0;
        v5 = v11;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, int *))(*(_DWORD *)v5 + 16))(
               *(_DWORD *)(*(_DWORD *)v5 + 16),
               v5,
               i,
               &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
               &v10) >= 0
          && (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v10 + 16))(
               *(_DWORD *)(*(_DWORD *)v10 + 16),
               v10,
               &hwnd) >= 0 )
        {
          pvAttribute = 1;
          DwmSetWindowAttribute(hwnd, 7u, &pvAttribute, 4u);
          pvAttribute = 0;
          DwmSetWindowAttribute(hwnd, 7u, &pvAttribute, 4u);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      }
    }
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v11);
  }
  return 0;
}
