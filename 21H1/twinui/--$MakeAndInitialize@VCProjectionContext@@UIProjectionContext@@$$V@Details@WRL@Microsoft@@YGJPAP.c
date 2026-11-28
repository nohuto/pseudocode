/*
 * XREFs of ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YGJPAPAUIProjectionContext@@@Z @ 0x1033EF55
 * Callers:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AAEXXZ @ 0x1011BCA3 (-_RecoverProjectionAppList@CProjectionManager@@AAEXXZ.c)
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CProjectionContext@@QAE@XZ @ 0x1033FD54 (--0CProjectionContext@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>(_DWORD *this)
{
  CProjectionContext *v2; // eax
  int v3; // ebx
  CProjectionContext *v4; // edi

  *this = 0;
  v2 = (CProjectionContext *)operator new(0x40u);
  if ( !v2 )
    return -2147024882;
  v4 = CProjectionContext::CProjectionContext(v2);
  v3 = (**(int (__thiscall ***)(_DWORD, CProjectionContext *, GUID *, _DWORD *))v4)(
         **(_DWORD **)v4,
         v4,
         &_GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
         this);
  (*(void (__thiscall **)(_DWORD, CProjectionContext *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v3;
}
