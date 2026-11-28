/*
 * XREFs of ?AddVisual@CDCompThumbnailBase@@MAGJPAUIDCompThumbnailChild@@_N0@Z @ 0x100DF560
 * Callers:
 *     ?SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z @ 0x100DFFE0 (-SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUIS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CDCompThumbnailBase::AddVisual(
        CDCompThumbnailBase *this,
        struct IDCompThumbnailChild *a2,
        bool a3,
        struct IDCompThumbnailChild *a4)
{
  int (__stdcall *v4)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **); // esi
  void *v5; // eax
  void *v6; // edi
  int v7; // eax
  void *v8; // eax
  int v9; // ecx
  int v10; // eax
  unsigned int v12; // [esp+0h] [ebp-10h]
  const char *v13; // [esp+4h] [ebp-Ch]
  int v14; // [esp+8h] [ebp-8h] BYREF
  int v15; // [esp+Ch] [ebp-4h] BYREF

  v14 = 0;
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
      v12,
      v13,
      v14);
    goto LABEL_9;
  }
  v7 = 0;
  v15 = 0;
  if ( !a4 )
  {
LABEL_5:
    v8 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, bool, int))(**((_DWORD **)this + 2) + 64))(
                   *(_DWORD *)(**((_DWORD **)this + 2) + 64),
                   *((_DWORD *)this + 2),
                   v14,
                   a3,
                   v7);
    v6 = v8;
    if ( (int)v8 >= 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v8 = (void *)(*(int (__thiscall **)(_DWORD, struct IDCompThumbnailChild *, int *))(*(_DWORD *)a4 + 12))(
                 *(_DWORD *)(*(_DWORD *)a4 + 12),
                 a4,
                 &v15);
  v6 = v8;
  if ( (int)v8 >= 0 )
  {
    v7 = v15;
    goto LABEL_5;
  }
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v8,
    v12,
    v13,
    v14);
LABEL_7:
  v9 = v15;
  if ( v15 )
  {
    v15 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
LABEL_9:
  v10 = v14;
  if ( v14 )
  {
    v14 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v6;
}
