/*
 * XREFs of ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QAEJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider@@@Z @ 0x698D36E3
 * Callers:
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@AAPAUISyncStatusProvider@@@Details@WRL@Microsoft@@YGJPAPAUISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@AAPAUISyncStatusProvider@@@Z @ 0x698D35B8 (--$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetProvider@CSyncStatusProviderInfo@@AAEJPAUISyncStatusProvider@@@Z @ 0x698D37A1 (-SetProvider@CSyncStatusProviderInfo@@AAEJPAUISyncStatusProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateFilterFromFullText@20 @ 0x69A665F0 (_SHCreateFilterFromFullText@20.c)
 *     _McTemplateU0jzzzq_EventWriteTransfer@28 @ 0x69CFC595 (_McTemplateU0jzzzq_EventWriteTransfer@28.c)
 */

int __thiscall CSyncStatusProviderInfo::RuntimeClassInitialize(
        struct _GUID *this,
        const struct _GUID *a2,
        HKEY a3,
        struct ISyncStatusProvider *a4)
{
  int v5; // esi
  HKEY v7; // [esp+10h] [ebp-4h] BYREF

  v7 = a3;
  this[2] = *a2;
  v5 = CSyncStatusProviderInfo::SetProvider((CSyncStatusProviderInfo *)this, a4);
  if ( v5 >= 0 )
  {
    SHLoadRegUIStringW(v7, L"FriendlyName", &this[3], 260);
    SHLoadRegUIStringW(v7, L"Description", this[35].Data4, 260);
    if ( (int)SHLoadRegUIStringW(v7, L"AppliesTo", &this[68], 260) >= 0 )
    {
      v7 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v7);
      v5 = SHCreateFilterFromFullText(
             &PKEY_FullText,
             &this[68],
             &this[68],
             &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v7);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v7);
    }
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, struct ISyncStatusProvider *, unsigned __int8 *))(*(_DWORD *)a4 + 12))(
             *(_DWORD *)(*(_DWORD *)a4 + 12),
             a4,
             this[100].Data4);
      if ( v5 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0jzzzq_EventWriteTransfer(&this[2], &this[3], this[35].Data4, &this[68], *(_DWORD *)this[100].Data4);
    }
  }
  return v5;
}
