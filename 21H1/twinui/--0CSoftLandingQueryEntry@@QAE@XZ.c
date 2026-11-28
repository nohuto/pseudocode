/*
 * XREFs of ??0CSoftLandingQueryEntry@@QAE@XZ @ 0x103A3C70
 * Callers:
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x103A3B8F (--$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSoftLandingQueryEntr.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingQueryEntry@@@Details@WRL@Microsoft@@IAE@XZ @ 0x103A3C55 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingQueryEntry.c)
 */

CSoftLandingQueryEntry *__thiscall CSoftLandingQueryEntry::CSoftLandingQueryEntry(CSoftLandingQueryEntry *this)
{
  int v2; // ecx
  CSoftLandingQueryEntry *result; // eax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingQueryEntry>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingQueryEntry>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISoftLandingQueryEntry>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *((_DWORD *)this + 4) = -1;
  *((_BYTE *)this + 14) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  result = this;
  *(_DWORD *)this = &CSoftLandingQueryEntry::`vftable';
  *((_WORD *)this + 6) = 256;
  return result;
}
