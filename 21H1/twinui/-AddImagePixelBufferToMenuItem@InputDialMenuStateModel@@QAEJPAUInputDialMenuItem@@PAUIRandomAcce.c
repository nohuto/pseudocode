/*
 * XREFs of ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QAEJPAUInputDialMenuItem@@PAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x102A17CA
 * Callers:
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGPAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x102A1637 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGPAUIRandomAccessSt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x102A21B5 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QAEXI@Z @ 0x102A64C2 (-resize@-$vector@EV-$allocator@E@std@@@std@@QAEXI@Z.c)
 */

int __thiscall InputDialMenuStateModel::AddImagePixelBufferToMenuItem(
        InputDialMenuStateModel *this,
        struct InputDialMenuItem *a2,
        struct Windows::Storage::Streams::IRandomAccessStreamReference *a3)
{
  int v4; // esi
  void *v6; // eax
  int v7; // edi
  void *v8; // eax
  int *v9; // esi
  void *Instance; // eax
  int v11; // edi
  int v12; // edx
  enum WICBitmapInterpolationMode v13; // esi
  void *v14; // eax
  int v15; // ebx
  unsigned int v16; // [esp+0h] [ebp-34h]
  unsigned int v17; // [esp+0h] [ebp-34h]
  char *v18; // [esp+4h] [ebp-30h]
  const char *v19; // [esp+4h] [ebp-30h]
  int v20; // [esp+8h] [ebp-2Ch]
  _DWORD *v21; // [esp+14h] [ebp-20h]
  int v22; // [esp+18h] [ebp-1Ch] BYREF
  enum WICBitmapInterpolationMode v23; // [esp+1Ch] [ebp-18h] BYREF
  int v24[4]; // [esp+20h] [ebp-14h] BYREF
  int v25; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  if ( !a3 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      1300,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (void *)0x80070057,
      v16,
      v18,
      v20);
    return v4;
  }
  v22 = 0;
  v25 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  v6 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Storage::Streams::IRandomAccessStreamReference *, GUID *, int *))a3)(
                 **(_DWORD **)a3,
                 a3,
                 &_GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                 &v22);
  v4 = (int)v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1303,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v6,
      v16,
      v18,
      v20);
LABEL_20:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    return v4;
  }
  v24[0] = 0;
  LOBYTE(v25) = 1;
  v7 = v22;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v24);
  v8 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v7 + 20))(
                 *(_DWORD *)(*(_DWORD *)v7 + 20),
                 v7,
                 &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                 v24);
  v4 = (int)v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1306,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v8,
      v16,
      v18,
      v20);
LABEL_19:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v24);
    goto LABEL_20;
  }
  v9 = (int *)((char *)this + 768);
  if ( !*((_DWORD *)this + 192) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
    Instance = (void *)CoCreateInstance(
                         &CLSID_WICImagingFactory2,
                         0,
                         1u,
                         &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                         (LPVOID *)v9);
    v11 = (int)Instance;
    if ( (int)Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1310,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        Instance,
        v16,
        v18,
        v20);
LABEL_11:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v24);
      v4 = v11;
      goto LABEL_20;
    }
  }
  v23 = WICBitmapInterpolationModeNearestNeighbor;
  LOBYTE(v25) = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
  v4 = ScaleImageWithWIC(
         (struct IWICImagingFactory *)1,
         (enum WICBitmapInterpolationMode)&v23,
         (struct tagSIZE)0x4000000040LL,
         v16,
         (struct IWICBitmapSource **)v18);
  if ( v4 < 0 )
  {
    v12 = 1314;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (void *)v4,
      v17,
      v19,
      v20);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    goto LABEL_19;
  }
  v13 = v23;
  v21 = (_DWORD *)((char *)a2 + 64);
  v14 = (void *)(*(int (__thiscall **)(_DWORD, enum WICBitmapInterpolationMode, char *, char *))(*(_DWORD *)v23 + 12))(
                  *(_DWORD *)(*(_DWORD *)v23 + 12),
                  v23,
                  (char *)a2 + 64,
                  (char *)a2 + 68);
  v11 = (int)v14;
  if ( (int)v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1316,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v14,
      v17,
      v19,
      v20);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    goto LABEL_11;
  }
  v15 = *v21 * *((_DWORD *)a2 + 17);
  LOBYTE(v25) = 3;
  v15 *= 4;
  std::vector<unsigned char>::resize(v15);
  v25 = 2;
  v4 = (*(int (__thiscall **)(_DWORD, enum WICBitmapInterpolationMode, _DWORD, int, int, _DWORD))(*(_DWORD *)v13 + 28))(
         *(_DWORD *)(*(_DWORD *)v13 + 28),
         v13,
         0,
         4 * *v21,
         v15,
         *((_DWORD *)a2 + 13));
  if ( v4 < 0 )
  {
    v12 = 1325;
    goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v24);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  return 0;
}
