/*
 * XREFs of ??$MakeAndInitialize@VCNotificationsSettingProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1035C7BC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1035C820 (-CreateInstance@-$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@UAGJPAU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CNotificationsSettingProvider@@QAE@XZ @ 0x1035C87C (--0CNotificationsSettingProvider@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CNotificationsSettingProvider,IUnknown,>(_DWORD *this)
{
  CNotificationsSettingProvider *v2; // eax
  int v3; // ebx
  CNotificationsSettingProvider *v4; // edi

  *this = 0;
  v2 = (CNotificationsSettingProvider *)operator new(0x40u);
  if ( !v2 )
    return -2147024882;
  v4 = CNotificationsSettingProvider::CNotificationsSettingProvider(v2);
  v3 = (**(int (__thiscall ***)(_DWORD, CNotificationsSettingProvider *, GUID *, _DWORD *))v4)(
         **(_DWORD **)v4,
         v4,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  (*(void (__thiscall **)(_DWORD, CNotificationsSettingProvider *))(*(_DWORD *)v4 + 8))(
    *(_DWORD *)(*(_DWORD *)v4 + 8),
    v4);
  return v3;
}
