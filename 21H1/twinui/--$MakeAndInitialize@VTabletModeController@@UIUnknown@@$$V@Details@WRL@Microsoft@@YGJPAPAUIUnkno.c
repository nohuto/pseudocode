/*
 * XREFs of ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10106B81
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10106B30 (-CreateInstance@-$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0TabletModeController@@QAE@XZ @ 0x100FD7B3 (--0TabletModeController@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<TabletModeController,IUnknown,>(_DWORD *this)
{
  TabletModeController *v2; // eax
  TabletModeController *v3; // edi
  void *v4; // ebx

  *this = 0;
  v2 = (TabletModeController *)operator new(0x1C4u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = TabletModeController::TabletModeController(v2);
  v4 = TabletModeController::RuntimeClassInitialize(v3);
  if ( (int)v4 >= 0 )
    v4 = (void *)(**(int (__thiscall ***)(_DWORD, TabletModeController *, GUID *, _DWORD *))v3)(
                   **(_DWORD **)v3,
                   v3,
                   &_GUID_00000000_0000_0000_c000_000000000046,
                   this);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, TabletModeController *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return (int)v4;
}
