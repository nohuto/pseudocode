/*
 * XREFs of ??$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101C9078
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAutoPlayUI@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101C9670 (-CreateInstance@-$SimpleClassFactory@VCAutoPlayUI@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAutoPlayUI@@QAE@XZ @ 0x101C92AE (--0CAutoPlayUI@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CAutoPlayUI,IUnknown,>(_DWORD *this)
{
  CAutoPlayUI *v2; // eax
  int v3; // ebx
  CAutoPlayUI *v4; // edi

  *this = 0;
  v2 = (CAutoPlayUI *)operator new(0x34u);
  if ( !v2 )
    return -2147024882;
  v4 = CAutoPlayUI::CAutoPlayUI(v2);
  v3 = (**(int (__thiscall ***)(_DWORD, CAutoPlayUI *, GUID *, _DWORD *))v4)(
         **(_DWORD **)v4,
         v4,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  (*(void (__thiscall **)(_DWORD, CAutoPlayUI *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v3;
}
