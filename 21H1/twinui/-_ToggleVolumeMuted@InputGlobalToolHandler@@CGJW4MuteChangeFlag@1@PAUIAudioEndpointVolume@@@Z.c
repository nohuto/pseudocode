/*
 * XREFs of ?_ToggleVolumeMuted@InputGlobalToolHandler@@CGJW4MuteChangeFlag@1@PAUIAudioEndpointVolume@@@Z @ 0x102A9512
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CGJH@Z @ 0x102A8BA3 (-_ChangeVolume@InputGlobalToolHandler@@CGJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__fastcall InputGlobalToolHandler::_ToggleVolumeMuted(int a1, int a2)
{
  int v2; // edi
  int v3; // ebx
  void *v4; // eax
  void *v5; // esi
  LPVOID v6; // edi
  int v7; // edx
  int v8; // edi
  int v9; // edx
  unsigned int v11; // [esp+0h] [ebp-30h]
  const char *v12; // [esp+4h] [ebp-2Ch]
  int v13; // [esp+8h] [ebp-28h]
  int v15; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-18h] BYREF
  int v17; // [esp+1Ch] [ebp-14h] BYREF
  int v18[3]; // [esp+20h] [ebp-10h] BYREF
  int v19; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v2 = a1;
  v15 = 0;
  v18[0] = 0;
  v19 = 0;
  v3 = 1;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(v18, a2);
    goto LABEL_12;
  }
  ppv = 0;
  LOBYTE(v19) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = (void *)CoCreateInstance(
                 &_GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                 0,
                 1u,
                 &_GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                 &ppv);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v17 = 0;
    LOBYTE(v19) = 2;
    v6 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, int *))(*(_DWORD *)v6 + 16))(
                   *(_DWORD *)(*(_DWORD *)v6 + 16),
                   v6,
                   0,
                   1,
                   &v17);
    if ( (int)v5 < 0 )
    {
      v7 = 253;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v5,
        v11,
        v12,
        v13);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      goto LABEL_9;
    }
    v8 = v17;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int, _DWORD, int *))(*(_DWORD *)v8 + 12))(
                   *(_DWORD *)(*(_DWORD *)v8 + 12),
                   v8,
                   &_GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
                   23,
                   0,
                   v18);
    if ( (int)v5 < 0 )
    {
      v7 = 255;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    LOBYTE(v19) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v2 = a1;
LABEL_12:
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v18[0] + 60))(
                   *(_DWORD *)(*(_DWORD *)v18[0] + 60),
                   v18[0],
                   &v15);
    if ( (int)v5 < 0 )
    {
      v9 = 262;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v5,
        v11,
        v12,
        v13);
      goto LABEL_22;
    }
    if ( v15 )
    {
      if ( v2 == 1 )
        goto LABEL_21;
      v3 = 0;
    }
    else if ( v2 == 2 )
    {
      goto LABEL_21;
    }
    v15 = v3;
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v18[0] + 56))(
                   *(_DWORD *)(*(_DWORD *)v18[0] + 56),
                   v18[0],
                   v3,
                   0);
    if ( (int)v5 < 0 )
    {
      v9 = 275;
      goto LABEL_20;
    }
LABEL_21:
    v5 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    250,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v4,
    v11,
    v12,
    v13);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
LABEL_22:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
  return v5;
}
