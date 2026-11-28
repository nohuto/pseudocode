/*
 * XREFs of ?Hide@CSystemToastPrompt@@UAGJXZ @ 0x102FC990
 * Callers:
 *     ??1CSystemToastPrompt@@UAE@XZ @ 0x102FC5B2 (--1CSystemToastPrompt@@UAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ?Revoke@?$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101A47D4 (-Revoke@-$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ.c)
 */

int __stdcall CSystemToastPrompt::Hide(CSystemToastPrompt *this)
{
  void *v1; // esi
  int *v2; // ebx
  int v3; // edi
  int v4; // eax
  LPARAM v6; // [esp+0h] [ebp-1Ch]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-10h] BYREF
  Microsoft::WRL::AgileRef *v8; // [esp+10h] [ebp-Ch]
  void *v9; // [esp+14h] [ebp-8h] BYREF
  void *v10; // [esp+18h] [ebp-4h] BYREF

  v1 = 0;
  v9 = 0;
  v10 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 52));
  *((_BYTE *)this + 48) = 1;
  if ( *((_DWORD *)this + 11) )
  {
    SendMessageW(*((HWND *)this + 11), 0x10u, 0LL, v6);
    *((_DWORD *)this + 11) = 0;
  }
  v2 = (int *)((char *)this + 100);
  if ( *((_DWORD *)this + 25) && (v8 = (CSystemToastPrompt *)((char *)this + 104), *((_DWORD *)this + 26)) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    if ( *v2 )
    {
      v3 = Microsoft::WRL::AgileRef::InternalResolve(
             (CSystemToastPrompt *)((char *)this + 100),
             &_GUID_997e2675_059e_4e60_8b06_1760917c8b80,
             &v10);
    }
    else
    {
      v10 = 0;
      v3 = -2147024809;
    }
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
      if ( *(_DWORD *)v8 )
      {
        v4 = Microsoft::WRL::AgileRef::InternalResolve(v8, &_GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7, &v9);
        v1 = v9;
        v3 = v4;
      }
      else
      {
        v9 = 0;
        v3 = -2147024809;
      }
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v1 + 28))(
               *(_DWORD *)(*(_DWORD *)v1 + 28),
               v1,
               v10);
        Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke(v2);
        Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke((int *)v8);
      }
    }
  }
  else
  {
    v3 = -2147467260;
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v3;
}
