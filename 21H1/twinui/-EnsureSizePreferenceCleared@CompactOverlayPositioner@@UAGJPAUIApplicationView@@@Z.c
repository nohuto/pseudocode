/*
 * XREFs of ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x100B9FE0
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@@Z @ 0x100B9F15 (-ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CompactOverlayPositioner::EnsureSizePreferenceCleared(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2)
{
  int **v2; // ebx
  int *v3; // edi
  int **v5; // eax
  int *v6; // esi
  struct IUnknown *v7; // [esp+0h] [ebp-1Ch]
  struct IUnknown *v8; // [esp+4h] [ebp-18h]

  v2 = (int **)*((_DWORD *)this + 11);
  v3 = *v2;
  while ( v3 != (int *)v2 )
  {
    if ( SHIsSameObject(v7, v8) )
    {
      v5 = (int **)v3[1];
      v6 = v3;
      v3 = (int *)*v3;
      *v5 = v3;
      v3[1] = (int)v5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6 + 2);
      operator delete(v6);
      --*((_DWORD *)this + 12);
    }
    else
    {
      v3 = (int *)*v3;
    }
  }
  return 0;
}
