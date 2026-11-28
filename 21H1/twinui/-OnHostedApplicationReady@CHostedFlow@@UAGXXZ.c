/*
 * XREFs of ?OnHostedApplicationReady@CHostedFlow@@UAGXXZ @ 0x101A4420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall CHostedFlow::OnHostedApplicationReady(CHostedFlow *this)
{
  void *v1; // esi
  int v2; // eax
  void *v3; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  v3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v3);
  if ( *((_DWORD *)this + 7) )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           (CHostedFlow *)((char *)this + 28),
           &_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &v3);
    v1 = v3;
  }
  else
  {
    v3 = 0;
    v2 = -2147024809;
  }
  if ( v2 >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v1 + 44))(*(_DWORD *)(*(_DWORD *)v1 + 44), v1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v3);
}
