/*
 * XREFs of ?IsMediaPlaying@InputGlobalToolHandler@@SGJPA_N@Z @ 0x102A7E4D
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029C8FA (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV-$vector@W4InputDialMenuGlobalTool.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall InputGlobalToolHandler::IsMediaPlaying(unsigned __int8 *this)
{
  void *v1; // esi
  int v2; // edx
  unsigned __int8 v3; // bl
  LPVOID v4; // esi
  void *v5; // eax
  int v6; // esi
  void *v7; // eax
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-60h]
  const char *v11; // [esp+4h] [ebp-5Ch]
  int v12; // [esp+8h] [ebp-58h]
  int v14; // [esp+14h] [ebp-4Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-48h] BYREF
  int v16; // [esp+1Ch] [ebp-44h] BYREF
  int v17; // [esp+20h] [ebp-40h] BYREF
  _DWORD v18[14]; // [esp+24h] [ebp-3Ch] BYREF
  int v19; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  *this = 0;
  ppv = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v1 = (void *)CoCreateInstance(
                 &_GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
                 0,
                 4u,
                 &_GUID_3b6a7908_ce07_4ba9_878c_6e4a15db5e5b,
                 &ppv);
  if ( (int)v1 >= 0 )
  {
    v14 = 0;
    v1 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int *))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   &v14);
    if ( (int)v1 < 0 )
    {
      v2 = 707;
      goto LABEL_5;
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      197,
      "IsMediaPlaying: count=%d",
      v14);
    if ( v14 )
    {
      v16 = 0;
      v3 = 1;
      LOBYTE(v19) = 1;
      v4 = ppv;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int *))(*(_DWORD *)v4 + 16))(
                     *(_DWORD *)(*(_DWORD *)v4 + 16),
                     v4,
                     &v16);
      v1 = v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          714,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          v5,
          v10,
          v11,
          v12);
LABEL_14:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
        goto LABEL_21;
      }
      v17 = 0;
      LOBYTE(v19) = 2;
      v6 = v16;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 44))(
                     *(_DWORD *)(*(_DWORD *)v6 + 44),
                     v6,
                     &v17);
      v1 = v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          717,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          v7,
          v10,
          v11,
          v12);
LABEL_13:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        goto LABEL_14;
      }
      memset(v18, 0, 0x28u);
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v17 + 12))(
                     *(_DWORD *)(*(_DWORD *)v17 + 12),
                     v17,
                     v18);
      v1 = v8;
      if ( (int)v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          720,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          v8,
          v10,
          v11,
          v12);
        goto LABEL_13;
      }
      if ( v18[2] == 5 || v18[2] == 6 )
        *this = 1;
      else
        v3 = *this;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        216,
        "IsMediaPlaying: state=%d, isPlaying=%d",
        v18[2],
        v3);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    }
    v1 = 0;
    goto LABEL_21;
  }
  v2 = 703;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    v2,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v1,
    v10,
    v11,
    v12);
LABEL_21:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v1;
}
