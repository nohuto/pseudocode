/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QAEJXZ @ 0x1011B33C
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011B2C8 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?CSwitcherNotificationService_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FF854 (-CSwitcherNotificationService_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __thiscall CBackstackManager::RuntimeClassInitialize(IUnknown *punkSite)
{
  IUnknown *v1; // esi
  IUnknown *v2; // ebx
  int v3; // ecx
  int result; // eax

  v1 = punkSite;
  v2 = punkSite + 18;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&punkSite[18]);
  result = CSwitcherNotificationService_CreateInstance(v3, v2);
  if ( result >= 0 )
  {
    IUnknown_SetSite((IUnknown *)v2->__vftable, v1);
    if ( dword_10440960 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
    {
      _Init_thread_header(&dword_10440960);
      if ( dword_10440960 == -1 )
      {
        dword_1043C2D4[0] = -724903680;
        dword_1043C2D4[1] = dword_1004ABE8[1];
        dword_1043C2D4[2] = dword_1004ABE8[2];
        dword_1043C2D4[3] = dword_1004ABE8[3];
        dword_1043C2E4 = 0;
        dword_1043C2E8 = 0;
        dword_1043C2EC[0] = 1041894348;
        dword_1043C2EC[1] = *((_DWORD *)&byte_1004ABD8 + 1);
        dword_1043C2EC[2] = *((_DWORD *)&byte_1004ABD8 + 2);
        dword_1043C2EC[3] = *((_DWORD *)&byte_1004ABD8 + 3);
        dword_1043C2FC = (int)v2->__vftable;
        dword_1043C300 = 0;
        _Init_thread_footer(&dword_10440960);
        v1 = punkSite;
      }
    }
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)&v1[3],
             (const struct CImmersiveShellComponent::ISC_SERVICE *)dword_1043C2D4,
             2u);
  }
  return result;
}
