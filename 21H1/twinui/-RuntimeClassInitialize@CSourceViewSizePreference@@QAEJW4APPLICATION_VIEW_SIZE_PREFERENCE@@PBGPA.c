/*
 * XREFs of ?RuntimeClassInitialize@CSourceViewSizePreference@@QAEJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@PAUIUnknown@@@Z @ 0x101A329B
 * Callers:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QAPBG$$QAPAUHWND__@@@Z @ 0x101A27F5 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHW.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGAAPAUHWND__@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGAAPAUHWND__@@AAPAUIUnknown@@@Z @ 0x1021F165 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGA.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Z @ 0x103DE04C (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CSourceViewSizePreference::RuntimeClassInitialize(
        _DWORD *this,
        int a2,
        unsigned __int16 *a3,
        int a4,
        int a5)
{
  (*(void (__thiscall **)(_DWORD, _DWORD *, int))(*this + 12))(*(_DWORD *)(*this + 12), this, a5);
  this[15] = a2;
  this[14] = a4;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 16,
           a3,
           0xFFFFFFFF);
}
