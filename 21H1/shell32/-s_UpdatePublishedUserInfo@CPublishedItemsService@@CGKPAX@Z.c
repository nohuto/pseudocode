/*
 * XREFs of ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CGKPAX@Z @ 0x69BA3990
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _SHGetUserDisplayName@8 @ 0x69A66EA0 (_SHGetUserDisplayName@8.c)
 *     _WPP_SF__guid_@20 @ 0x69B9178E (_WPP_SF__guid_@20.c)
 */

unsigned int __stdcall CPublishedItemsService::s_UpdatePublishedUserInfo(void *a1)
{
  HRESULT v1; // ebx
  unsigned int v2; // edi
  void *v4; // [esp+48h] [ebp-23Ch] BYREF
  void *ppv; // [esp+4Ch] [ebp-238h] BYREF
  LPCWCH lpString2; // [esp+50h] [ebp-234h] BYREF
  void *v7; // [esp+54h] [ebp-230h] BYREF
  LPVOID v8; // [esp+58h] [ebp-22Ch] BYREF
  unsigned int v9; // [esp+5Ch] [ebp-228h] BYREF
  ULONG v10; // [esp+60h] [ebp-224h] BYREF
  unsigned int v11[4]; // [esp+64h] [ebp-220h] BYREF
  WCHAR String1[262]; // [esp+74h] [ebp-210h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_(
      18,
      (int)WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  v1 = SHCoInitialize();
  if ( v1 >= 0 )
  {
    v2 = 0;
    if ( SHCoCreateInstance(0, &CLSID_WSDPublisher, 0, &_GUID_ea5593e3_e0be_462c_b86b_effeb804a7d1, &ppv) >= 0 )
    {
      if ( CoCreateInstance(&CLSID_HomeGroupCollection, 0, 1u, &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &v8) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)v8 + 32))(
               *(_DWORD *)(*(_DWORD *)v8 + 32),
               v8,
               &v4) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4 + 12))(
                 *(_DWORD *)(*(_DWORD *)v4 + 12),
                 v4,
                 &v9) >= 0
            && v9 )
          {
            do
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v4 + 16))(
                     *(_DWORD *)(*(_DWORD *)v4 + 16),
                     v4,
                     v2,
                     &_GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
                     &v7) >= 0 )
              {
                if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 24))(
                       *(_DWORD *)(*(_DWORD *)v7 + 24),
                       v7,
                       v11) >= 0
                  && (*(int (__thiscall **)(_DWORD, void *, unsigned int *, LPCWCH *))(*(_DWORD *)ppv + 12))(
                       *(_DWORD *)(*(_DWORD *)ppv + 12),
                       ppv,
                       v11,
                       &lpString2) >= 0 )
                {
                  v10 = 260;
                  if ( SHGetUserDisplayName((char *)String1, &v10) >= 0
                    && CompareStringOrdinal(String1, -1, lpString2, -1, 1) != 2 )
                  {
                    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
                    {
                      WPP_SF__guid_(
                        19,
                        (int)WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids,
                        *((_DWORD *)WPP_GLOBAL_Control + 24),
                        *((_DWORD *)WPP_GLOBAL_Control + 25),
                        (int)v11);
                    }
                    (*(void (__thiscall **)(_DWORD, void *, unsigned int *, WCHAR *))(*(_DWORD *)ppv + 16))(
                      *(_DWORD *)(*(_DWORD *)ppv + 16),
                      ppv,
                      v11,
                      String1);
                  }
                  CoTaskMemFree((LPVOID)lpString2);
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
              }
              ++v2;
            }
            while ( v2 < v9 );
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    if ( !v1 )
      CoUninitialize();
  }
  return 0;
}
