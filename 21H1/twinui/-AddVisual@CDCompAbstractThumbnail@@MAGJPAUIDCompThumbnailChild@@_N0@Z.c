/*
 * XREFs of ?AddVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@_N0@Z @ 0x100E1F00
 * Callers:
 *     ?SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z @ 0x100DFFE0 (-SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUIS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?4UIDCompositionVisual2@@@?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QAEAAV012@ABV?$ComPtr@UIDCompositionVisual2@@@12@@Z @ 0x1022B633 (--$-4UIDCompositionVisual2@@@-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QAEAAV012@ABV-$ComPt.c)
 */

void *__stdcall CDCompAbstractThumbnail::AddVisual(
        CDCompAbstractThumbnail *this,
        struct IDCompThumbnailChild *a2,
        bool a3,
        struct IDCompThumbnailChild *a4)
{
  int (__stdcall *v4)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **); // esi
  void *v5; // eax
  void *v6; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, int, bool, int); // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  int v14; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+18h] [ebp-10h] BYREF
  int v16; // [esp+24h] [ebp-4h]

  v14 = 0;
  v16 = 0;
  v4 = *(int (__stdcall **)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **))(*(_DWORD *)a2 + 12);
  if ( v4 == CDCompAbstractThumbnail::GetClippingVisual )
    v5 = (void *)(***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))a2 + 17))(
                   ***((_DWORD ***)a2 + 17),
                   *((_DWORD *)a2 + 17),
                   &_GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
                   &v14);
  else
    v5 = (void *)((int (__thiscall *)(int (__stdcall *)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **), struct IDCompThumbnailChild *, int *))v4)(
                   v4,
                   a2,
                   &v14);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v5,
      v11,
      v12,
      v13);
    goto LABEL_10;
  }
  v15 = 0;
  LOBYTE(v16) = 1;
  if ( !a4 )
  {
    if ( a3 )
      Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=<IDCompositionVisual2>((char *)this + 80);
LABEL_7:
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, int, bool, int))(**((_DWORD **)this + 22) + 64);
    v6 = (void *)v7(v7, *((_DWORD *)this + 22), v14, a3, v15);
    if ( (int)v6 >= 0 )
      goto LABEL_8;
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, struct IDCompThumbnailChild *, int *))(*(_DWORD *)a4 + 12))(
                 *(_DWORD *)(*(_DWORD *)a4 + 12),
                 a4,
                 &v15);
  if ( (int)v6 >= 0 )
    goto LABEL_7;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v6,
    v11,
    v12,
    v13);
LABEL_8:
  LOBYTE(v16) = 0;
  v8 = v15;
  if ( v15 )
  {
    v15 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
LABEL_10:
  v16 = -1;
  v9 = v14;
  if ( v14 )
  {
    v14 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v6;
}
