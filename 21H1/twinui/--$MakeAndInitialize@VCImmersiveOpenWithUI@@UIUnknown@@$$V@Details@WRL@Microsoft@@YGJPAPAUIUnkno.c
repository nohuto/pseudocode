/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveOpenWithUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x102831D7
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveOpenWithUI@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x102848B0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveOpenWithUI@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CImmersiveOpenWithUI@@QAE@XZ @ 0x10283A39 (--0CImmersiveOpenWithUI@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveOpenWithUI,IUnknown,>(_DWORD *this)
{
  CImmersiveOpenWithUI *v2; // eax
  int v3; // ebx
  CImmersiveOpenWithUI *v4; // edi

  *this = 0;
  v2 = (CImmersiveOpenWithUI *)operator new(0x620u);
  if ( !v2 )
    return -2147024882;
  v4 = CImmersiveOpenWithUI::CImmersiveOpenWithUI(v2);
  v3 = (**(int (__thiscall ***)(_DWORD, CImmersiveOpenWithUI *, GUID *, _DWORD *))v4)(
         **(_DWORD **)v4,
         v4,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  (*(void (__thiscall **)(_DWORD, CImmersiveOpenWithUI *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v3;
}
