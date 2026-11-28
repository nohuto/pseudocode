/*
 * XREFs of ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UAGJW4ACTIVATEOPTIONSINTERNAL@@PBUtagRECT@@PBG2PAUIUnknown@@@Z @ 0x10313970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031476B (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ.c)
 */

void *__stdcall ComponentUIHostedActivationManager::ActivateHostedApplication(
        int a1,
        int a2,
        _DWORD *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        _DWORD **a6)
{
  unsigned int v6; // kr00_4
  void *v7; // eax
  void *v8; // esi
  unsigned int v10; // kr04_4
  void *v11; // eax
  void *v12; // eax
  void *v13; // eax
  void *v14; // eax
  unsigned int v15; // [esp+0h] [ebp-Ch]
  const char *v16; // [esp+4h] [ebp-8h]
  int v17; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *(_DWORD *)(a1 + 64) = *a3;
  *(_DWORD *)(a1 + 68) = a3[1];
  *(_DWORD *)(a1 + 72) = a3[2];
  *(_DWORD *)(a1 + 76) = a3[3];
  *(_DWORD *)(a1 + 108) = a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 168);
  *(_DWORD *)(a1 + 172) = -1;
  *(_DWORD *)(a1 + 176) = -1;
  v6 = wcslen(a4);
  v7 = (void *)_AllocStringWorker<CTCoAllocPolicy>(a4, v6, v6, (unsigned __int16 **)(a1 + 168));
  v8 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      113,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v7,
      v15,
      v16,
      v17);
    return v8;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 156);
  *(_DWORD *)(a1 + 160) = -1;
  *(_DWORD *)(a1 + 164) = -1;
  v10 = wcslen(a5);
  v11 = (void *)_AllocStringWorker<CTCoAllocPolicy>(a5, v10, v10, (unsigned __int16 **)(a1 + 156));
  v8 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      114,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v11,
      v15,
      v16,
      v17);
    return v8;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)(a1 + 148));
  v12 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int))**a6)(
                  **a6,
                  a6,
                  &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a1 + 148);
  v8 = v12;
  if ( (int)v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      117,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v12,
      v15,
      v16,
      v17);
    return v8;
  }
  v13 = (void *)ComponentUIHostedActivationManager::EnsureApplicationActivated((ComponentUIHostedActivationManager *)(a1 - 16));
  v8 = v13;
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      118,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v13,
      v15,
      v16,
      v17);
    return v8;
  }
  v14 = (void *)IUnknown_SetSite(*(IUnknown **)(a1 + 196), 0);
  v8 = v14;
  if ( (int)v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      124,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v14,
      v15,
      v16,
      v17);
    return v8;
  }
  return 0;
}
