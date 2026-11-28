/*
 * XREFs of ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x1800154F0
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x1800153F4 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18058DB10 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18012B100 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::SetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider *a2)
{
  HRESULT v4; // r14d
  unsigned int v5; // edx
  unsigned int v6; // esi
  _RTL_CRITICAL_SECTION *v7; // rcx
  LPVOID v9; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  LPCRITICAL_SECTION v11; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+40h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+88h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (char *)this + 1648);
    v5 = *((_DWORD *)this + 409);
    v6 = *((_DWORD *)this + 410);
    *((_DWORD *)this + 409) = 0;
    *((_DWORD *)this + 410) = 0;
    v12 = v5;
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
      v5 = v12;
    }
    if ( v6 && v5 )
    {
      lpCriticalSection = 0LL;
      v9 = ppv;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&lpCriticalSection);
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, LPCRITICAL_SECTION *))(*(_QWORD *)v9 + 40LL))(
             v9,
             v6,
             &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             &lpCriticalSection) >= 0 )
        (*(void (__fastcall **)(LPCRITICAL_SECTION, _QWORD))&lpCriticalSection->DebugInfo[1].Type)(
          lpCriticalSection,
          v12);
      v12 = 0;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&lpCriticalSection);
    }
    if ( a2 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, struct ISyncStatusProvider *, GUID *, LPCRITICAL_SECTION *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             a2,
             &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             &lpCriticalSection);
      if ( v4 < 0 )
      {
        v12 = 0;
        LODWORD(lpCriticalSection) = 0;
      }
      else if ( (*(int (__fastcall **)(struct ISyncStatusProvider *, char *, unsigned int *))(*(_QWORD *)a2 + 40LL))(
                  a2,
                  (char *)this + 8,
                  &v12) < 0 )
      {
        v12 = 0;
      }
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&v11, (char *)this + 1648);
      v7 = v11;
      *((_DWORD *)this + 410) = (_DWORD)lpCriticalSection;
      *((_DWORD *)this + 409) = v12;
      if ( v7 )
        LeaveCriticalSection(v7);
    }
    if ( v6 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
  return (unsigned int)v4;
}
