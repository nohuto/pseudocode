/*
 * XREFs of ?AddRef@CLaunchActivatedEventArgs@@UAGKXZ @ 0x100A8FD0
 * Callers:
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PAUHSTRING__@@PAU2@@Details@WRL@Microsoft@@YGJPAPAVCLaunchActivatedEventArgs@@$$QAPAUHSTRING__@@1@Z @ 0x100A60BE (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PAUHSTRING__@@PAU2@@Details@WRL@Microsoft@@Y.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x100C1D90 (-QueryInterface@CLaunchActivatedEventArgs@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@W3AGKXZ @ 0x10155990 (-AddRef@CLaunchActivatedEventArgs@@W3AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@W7AGKXZ @ 0x101559A0 (-AddRef@CLaunchActivatedEventArgs@@W7AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WBA@AGKXZ @ 0x101559B0 (-AddRef@CLaunchActivatedEventArgs@@WBA@AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WFA@AGKXZ @ 0x101559C0 (-AddRef@CLaunchActivatedEventArgs@@WFA@AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WFE@AGKXZ @ 0x101559D0 (-AddRef@CLaunchActivatedEventArgs@@WFE@AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WFI@AGKXZ @ 0x101559E0 (-AddRef@CLaunchActivatedEventArgs@@WFI@AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WII@AGKXZ @ 0x101559F0 (-AddRef@CLaunchActivatedEventArgs@@WII@AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WJI@AGKXZ @ 0x10155A00 (-AddRef@CLaunchActivatedEventArgs@@WJI@AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WJM@AGKXZ @ 0x10155A10 (-AddRef@CLaunchActivatedEventArgs@@WJM@AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WKA@AGKXZ @ 0x10155A20 (-AddRef@CLaunchActivatedEventArgs@@WKA@AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WKE@AGKXZ @ 0x10155A30 (-AddRef@CLaunchActivatedEventArgs@@WKE@AGKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WM@AGKXZ @ 0x10155A40 (-AddRef@CLaunchActivatedEventArgs@@WM@AGKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QAEKXZ @ 0x1019E2BA (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QAEKXZ.c)
 */

signed __int32 __stdcall CLaunchActivatedEventArgs::AddRef(CLaunchActivatedEventArgs *this)
{
  signed __int32 i; // ecx
  signed __int32 v2; // esi
  signed __int32 v3; // eax

  for ( i = *((_DWORD *)this + 43); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v2 = i + 1;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 43, i + 1, i);
    if ( v3 == i )
      return v2;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * i + 12));
}
