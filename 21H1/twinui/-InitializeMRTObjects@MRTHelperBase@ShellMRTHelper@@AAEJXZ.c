/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ @ 0x10398953
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x10399A27 (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1019E969 (-FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YG?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1039AFC8 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YG-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
 */

void *__thiscall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(LPVOID *ppv)
{
  void *Instance; // esi
  int v3; // edx
  void *result; // eax
  void *v5; // eax
  int v6; // eax
  int v7; // esi
  LPVOID *v8; // ebx
  int v9; // esi
  int v10; // esi
  __int64 v11; // rax
  char *v12; // eax
  char *v13; // eax
  const WCHAR *v14; // edx
  char *v15; // eax
  char *v16; // eax
  const wchar_t *v17; // edx
  void *v18; // [esp+0h] [ebp-18h]
  const char *v19; // [esp+4h] [ebp-14h]
  const char *v20; // [esp+8h] [ebp-10h]
  PWSTR ppszPathOut; // [esp+Ch] [ebp-Ch] BYREF
  int v22; // [esp+10h] [ebp-8h]
  int v23; // [esp+14h] [ebp-4h]
  void *retaddr; // [esp+1Ch] [ebp+4h]

  if ( ppv[1] )
    return 0;
  if ( !*((_BYTE *)ppv + 33) && !*((_BYTE *)ppv + 34) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      v18,
      (unsigned int)v19,
      v20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &_GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                       0,
                       1u,
                       &_GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                       ppv);
  if ( (int)Instance < 0 )
  {
    v3 = 144;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v3,
      (int)retaddr,
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      Instance,
      (unsigned int)v18,
      v19,
      (int)v20);
    return Instance;
  }
  if ( !*((_BYTE *)ppv + 33) )
  {
    ppszPathOut = 0;
    v22 = 0;
    v23 = 0;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
    v22 = -1;
    v23 = -1;
    v5 = (void *)PathAllocCombine((PCWSTR)ppv[12], L"resources.pri", 0, &ppszPathOut);
    Instance = v5;
    if ( (int)v5 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD, PWSTR))(*(_DWORD *)*ppv + 24))(
             *(_DWORD *)(*(_DWORD *)*ppv + 24),
             *ppv,
             ppszPathOut);
      if ( v6 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
        goto LABEL_18;
      }
      Instance = (void *)v6;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        153,
        (int)retaddr,
        (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        v5,
        (unsigned int)v18,
        v19,
        (int)v20);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
    return Instance;
  }
  result = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, LPVOID))(*(_DWORD *)*ppv + 20))(
                     *(_DWORD *)(*(_DWORD *)*ppv + 20),
                     *ppv,
                     ppv[9]);
  if ( (int)result >= 0 )
  {
LABEL_18:
    v7 = (int)*ppv;
    v8 = ppv + 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv + 2);
    Instance = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, LPVOID *))(*(_DWORD *)v7 + 36))(
                         *(_DWORD *)(*(_DWORD *)v7 + 36),
                         v7,
                         &_GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                         ppv + 2);
    if ( (int)Instance < 0 )
    {
      v3 = 156;
      goto LABEL_7;
    }
    v9 = (int)*ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv + 1);
    Instance = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, LPVOID *))(*(_DWORD *)v9 + 28))(
                         *(_DWORD *)(*(_DWORD *)v9 + 28),
                         v9,
                         &_GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                         ppv + 1);
    if ( (int)Instance < 0 )
    {
      v3 = 157;
      goto LABEL_7;
    }
    if ( *((_WORD *)ppv + 15) )
    {
      v10 = *(_DWORD *)*v8;
      if ( *((_BYTE *)ppv + 31) )
      {
        Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(v10 + 56))(
                             *(_DWORD *)(v10 + 56),
                             *v8,
                             *((unsigned __int16 *)ppv + 14));
        if ( (int)Instance < 0 )
        {
          v3 = 163;
          goto LABEL_7;
        }
      }
      else
      {
        v11 = ShellMRTHelper::Common::ScaleFactorToResourceScale(ppv[3]);
        Instance = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(v10 + 60))(
                             *(_DWORD *)(v10 + 60),
                             HIDWORD(v11),
                             v11);
        if ( (int)Instance < 0 )
        {
          v3 = 167;
          goto LABEL_7;
        }
      }
    }
    if ( *((_BYTE *)ppv + 32) )
    {
      Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, LPVOID))(*(_DWORD *)*v8 + 64))(
                           *(_DWORD *)(*(_DWORD *)*v8 + 64),
                           *v8,
                           ppv[4]);
      if ( (int)Instance < 0 )
      {
        v3 = 173;
        goto LABEL_7;
      }
    }
    v12 = (char *)ppv[5];
    if ( !v12 )
      goto LABEL_39;
    v13 = v12 - 1;
    if ( !v13 )
    {
      v14 = L"dark";
      goto LABEL_37;
    }
    if ( v13 == (char *)1 )
      goto LABEL_35;
    while ( 1 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (void *)0x8000FFFF,
        (unsigned int)v18,
        v19,
        (int)v20);
LABEL_35:
      v14 = L"light";
LABEL_37:
      Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, const WCHAR *))(*(_DWORD *)*v8 + 72))(
                           *(_DWORD *)(*(_DWORD *)*v8 + 72),
                           *v8,
                           L"Theme",
                           v14);
      if ( (int)Instance < 0 )
      {
        v3 = 194;
        goto LABEL_7;
      }
LABEL_39:
      v15 = (char *)ppv[6];
      if ( !v15 )
        return 0;
      v16 = v15 - 1;
      if ( !v16 )
        break;
      if ( v16 == (char *)1 )
      {
        v17 = (const wchar_t *)L"lightunplated";
        goto LABEL_44;
      }
    }
    v17 = L"unplated";
LABEL_44:
    Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *))(*(_DWORD *)*v8 + 68))(
                         *(_DWORD *)(*(_DWORD *)*v8 + 68),
                         *v8,
                         v17);
    if ( (int)Instance < 0 )
    {
      v3 = 216;
      goto LABEL_7;
    }
    return 0;
  }
  return result;
}
