/*
 * XREFs of ??$MakeAndInitialize@VCSyncSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1035B5CC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncSettingsProvider@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1035B790 (-CreateInstance@-$SimpleClassFactory@VCSyncSettingsProvider@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSyncSettingsProvider@@QAE@XZ @ 0x1035B625 (--0CSyncSettingsProvider@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CSyncSettingsProvider,IUnknown,>(_DWORD *this)
{
  CSyncSettingsProvider *v2; // eax
  int v3; // ebx
  CSyncSettingsProvider *v4; // edi

  *this = 0;
  v2 = (CSyncSettingsProvider *)operator new(0x28u);
  if ( !v2 )
    return -2147024882;
  v4 = CSyncSettingsProvider::CSyncSettingsProvider(v2);
  v3 = (**(int (__thiscall ***)(_DWORD, CSyncSettingsProvider *, GUID *, _DWORD *))v4)(
         **(_DWORD **)v4,
         v4,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  (*(void (__thiscall **)(_DWORD, CSyncSettingsProvider *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v3;
}
