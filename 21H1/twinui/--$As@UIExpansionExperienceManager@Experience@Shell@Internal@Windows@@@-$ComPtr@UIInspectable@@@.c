/*
 * XREFs of ??$As@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10101CEF
 * Callers:
 *     ?SubscribeToServices@ExpansionExperienceController@@UAGJPAUIServiceProvider@@@Z @ 0x100FFA00 (-SubscribeToServices@ExpansionExperienceController@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?QueryInterface@CExpansionExperienceManager@@UAGJABU_GUID@@PAPAX@Z @ 0x100A6FB0 (-QueryInterface@CExpansionExperienceManager@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IExpansionExperienceManager>(
        CExpansionExperienceManager **this,
        void **a2)
{
  void *v3; // edx
  int (__stdcall *v4)(CExpansionExperienceManager *, const struct _GUID *, void **); // esi
  CExpansionExperienceManager *v6; // [esp-Ch] [ebp-18h]

  v3 = *a2;
  if ( *a2 )
  {
    *a2 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v6 = *this;
  v4 = **(int (__stdcall ***)(CExpansionExperienceManager *, const struct _GUID *, void **))*this;
  if ( v4 == CExpansionExperienceManager::QueryInterface )
    return CExpansionExperienceManager::QueryInterface(v6, &_GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31, a2);
  else
    return ((int (__thiscall *)(_DWORD, CExpansionExperienceManager *, GUID *, void **))v4)(
             **(_DWORD **)*this,
             v6,
             &_GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31,
             a2);
}
