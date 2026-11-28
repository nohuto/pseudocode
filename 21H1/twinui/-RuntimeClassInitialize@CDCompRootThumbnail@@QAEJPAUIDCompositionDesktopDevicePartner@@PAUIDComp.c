/*
 * XREFs of ?RuntimeClassInitialize@CDCompRootThumbnail@@QAEJPAUIDCompositionDesktopDevicePartner@@PAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x100D6047
 * Callers:
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AAPAUIDCompositionTarget@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AAPAUIDCompositionTarget@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x100D5ED5 (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CDCompRootThumbnail::RuntimeClassInitialize(int *this, int a2, int a3, int a4)
{
  _DWORD *v4; // edi
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v4 = this + 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 2);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a2 + 24))(
                 *(_DWORD *)(*(_DWORD *)a2 + 24),
                 a2,
                 v4);
  v6 = v5;
  if ( (int)v5 < 0
    || (v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v4 + 44))(
                       *(_DWORD *)(*(_DWORD *)*v4 + 44),
                       *v4,
                       a4),
        v6 = v5,
        (int)v5 < 0)
    || (v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a3 + 12))(
                       *(_DWORD *)(*(_DWORD *)a3 + 12),
                       a3,
                       *v4),
        v6 = v5,
        (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v5,
      v8,
      v9,
      savedregs);
  }
  return v6;
}
