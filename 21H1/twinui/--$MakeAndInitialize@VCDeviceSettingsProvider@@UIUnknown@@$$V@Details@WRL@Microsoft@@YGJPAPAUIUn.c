/*
 * XREFs of ??$MakeAndInitialize@VCDeviceSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1035A5EC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDeviceSettingsProvider@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1035A8E0 (-CreateInstance@-$SimpleClassFactory@VCDeviceSettingsProvider@@$0A@@WRL@Microsoft@@UAGJPAUIUnkno.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDeviceSettingsProvider@@QAE@XZ @ 0x1035A675 (--0CDeviceSettingsProvider@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CDeviceSettingsProvider,IUnknown,>(_DWORD *this)
{
  CDeviceSettingsProvider *v2; // eax
  int v3; // ebx
  CDeviceSettingsProvider *v4; // edi

  *this = 0;
  v2 = (CDeviceSettingsProvider *)operator new(0x34u);
  if ( !v2 )
    return -2147024882;
  v4 = CDeviceSettingsProvider::CDeviceSettingsProvider(v2);
  v3 = (**(int (__thiscall ***)(_DWORD, CDeviceSettingsProvider *, GUID *, _DWORD *))v4)(
         **(_DWORD **)v4,
         v4,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  (*(void (__thiscall **)(_DWORD, CDeviceSettingsProvider *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v3;
}
