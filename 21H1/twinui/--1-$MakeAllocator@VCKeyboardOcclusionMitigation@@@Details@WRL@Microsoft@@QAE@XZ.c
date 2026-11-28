/*
 * XREFs of ??1?$MakeAllocator@VCKeyboardOcclusionMitigation@@@Details@WRL@Microsoft@@QAE@XZ @ 0x100AEDB2
 * Callers:
 *     ??$MakeAndInitialize@VCKeyboardOcclusionMitigation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10122991 (--$MakeAndInitialize@VCKeyboardOcclusionMitigation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAP.c)
 * Callees:
 *     <none>
 */

void __thiscall Microsoft::WRL::Details::MakeAllocator<CKeyboardOcclusionMitigation>::~MakeAllocator<CKeyboardOcclusionMitigation>(
        void **this)
{
  if ( *this )
    operator delete(*this);
}
