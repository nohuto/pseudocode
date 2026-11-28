/*
 * XREFs of ?InternalResumeRT@CAppBarTask@@UAGJXZ @ 0x10235640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 */

int __stdcall CAppBarTask::InternalResumeRT(CAppBarTask *this)
{
  int v1; // eax
  int v2; // esi
  int v3; // eax
  DWORD Parameter[4]; // [esp+4h] [ebp-14h] BYREF
  int v6; // [esp+14h] [ebp-4h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0xFA0u);
  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  if ( (int)CoreQueryWindowService(
              *((_DWORD *)this + 10),
              &SID_EdgeGesture,
              &_GUID_faac0612_d697_44ca_a78e_2704f0ce6e9d,
              &v6) >= 0 )
  {
    v1 = *((_DWORD *)this + 11);
    v2 = *((_DWORD *)this + 12);
    if ( v1 )
    {
      v3 = v1 - 1;
      if ( v3 )
      {
        if ( v3 == 1 )
          (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v6 + 20))(
            *(_DWORD *)(*(_DWORD *)v6 + 20),
            v6,
            v2,
            *((_DWORD *)this + 12) != 0 ? 0 : 2);
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v6 + 16))(
          *(_DWORD *)(*(_DWORD *)v6 + 16),
          v6,
          v2,
          *((_DWORD *)this + 12) != 0 ? 0 : 2);
      }
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v6 + 12))(
        *(_DWORD *)(*(_DWORD *)v6 + 12),
        v6,
        v2,
        *((_DWORD *)this + 12) != 0 ? 0 : 2);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return 0;
}
