/*
 * XREFs of ?CDCompShellTabThumbnail_CreateInstance@@YGJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022C949
 * Callers:
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PAUITabController@4567@PBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B2E0 (-CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@Comp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompShellTabThumbnail@@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B9C2 (--$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@A.c)
 */

void *__fastcall CDCompShellTabThumbnail_CreateInstance(
        int a1,
        int a2,
        char a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int *a8,
        int a9,
        _DWORD *a10)
{
  _DWORD *v10; // esi
  void *v11; // edi
  int v12; // edx
  int v13; // eax
  unsigned int v15; // [esp+0h] [ebp-28h]
  const char *v16; // [esp+4h] [ebp-24h]
  int v17; // [esp+8h] [ebp-20h]
  int v18; // [esp+10h] [ebp-18h] BYREF
  int v19; // [esp+14h] [ebp-14h] BYREF
  CDCompShellTabThumbnail *v20[3]; // [esp+18h] [ebp-10h] BYREF
  int v21; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v19 = a2;
  v18 = a1;
  v10 = a10;
  v21 = 0;
  v20[0] = 0;
  *a10 = 0;
  LOBYTE(v21) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v20);
  v11 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CDCompShellTabThumbnail,CDCompShellTabThumbnail,DCompShellTabThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
                  v20,
                  (const struct DCompShellTabThumbnailInfo *)&a3,
                  &v18,
                  &v19,
                  &a6,
                  &a7,
                  &a8);
  if ( (int)v11 < 0 )
  {
    v12 = 2462;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v11,
      v15,
      v16,
      v17);
    goto LABEL_7;
  }
  v11 = (void *)(**(int (__thiscall ***)(_DWORD, CDCompShellTabThumbnail *, int, _DWORD *))v20[0])(
                  **(_DWORD **)v20[0],
                  v20[0],
                  a9,
                  v10);
  if ( (int)v11 < 0 )
  {
    v12 = 2463;
    goto LABEL_5;
  }
  v11 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v20);
  v21 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a5);
  v13 = a4;
  if ( a4 )
  {
    a4 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return v11;
}
