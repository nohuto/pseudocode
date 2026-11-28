/*
 * XREFs of ?SetProvider@CSyncStatusProviderInfo@@AAEJPAUISyncStatusProvider@@@Z @ 0x698D37A1
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QAEJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider@@@Z @ 0x698D36E3 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QAEJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider.c)
 *     ?Clear@CSyncStatusProviderInfo@@UAGJXZ @ 0x69CFC290 (-Clear@CSyncStatusProviderInfo@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

HRESULT __thiscall CSyncStatusProviderInfo::SetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider *a2)
{
  unsigned int v3; // edi
  unsigned int v4; // eax
  bool v5; // zf
  LPVOID v7; // edi
  HRESULT v8; // [esp+8h] [ebp-14h]
  unsigned int v9; // [esp+Ch] [ebp-10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+10h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+14h] [ebp-8h] BYREF
  unsigned int v12; // [esp+18h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppv);
  ppv = 0;
  v8 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0, 1u, &_GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (char *)this + 1620);
    v3 = *((_DWORD *)this + 404);
    v4 = *((_DWORD *)this + 403);
    v9 = v3;
    v12 = v4;
    *((_DWORD *)this + 404) = 0;
    *((_DWORD *)this + 403) = 0;
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
      v4 = v12;
    }
    if ( v3 && v4 )
    {
      v7 = ppv;
      lpCriticalSection = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&lpCriticalSection);
      if ( (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, GUID *, LPCRITICAL_SECTION *))(*(_DWORD *)v7 + 20))(
             *(_DWORD *)(*(_DWORD *)v7 + 20),
             v7,
             v9,
             &_GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             &lpCriticalSection) >= 0 )
        ((void (__thiscall *)(DWORD, LPCRITICAL_SECTION, unsigned int))lpCriticalSection->DebugInfo->Flags)(
          lpCriticalSection->DebugInfo->Flags,
          lpCriticalSection,
          v12);
      v12 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&lpCriticalSection);
      v3 = v9;
    }
    if ( a2 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, LPVOID, struct ISyncStatusProvider *, GUID *, unsigned int *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             a2,
             &_GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             &v9);
      if ( v8 < 0 )
      {
        v12 = 0;
        v9 = 0;
      }
      else if ( (*(int (__thiscall **)(_DWORD, struct ISyncStatusProvider *, char *, unsigned int *))(*(_DWORD *)a2 + 20))(
                  *(_DWORD *)(*(_DWORD *)a2 + 20),
                  a2,
                  (char *)this + 4,
                  &v12) < 0 )
      {
        v12 = 0;
      }
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (char *)this + 1620);
      v5 = lpCriticalSection == 0;
      *((_DWORD *)this + 404) = v9;
      *((_DWORD *)this + 403) = v12;
      if ( !v5 )
        LeaveCriticalSection(lpCriticalSection);
    }
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)ppv + 16))(
        *(_DWORD *)(*(_DWORD *)ppv + 16),
        ppv,
        v3);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppv);
  return v8;
}
