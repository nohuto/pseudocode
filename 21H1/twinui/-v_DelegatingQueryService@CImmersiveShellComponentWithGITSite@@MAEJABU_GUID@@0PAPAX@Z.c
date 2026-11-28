/*
 * XREFs of ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MAEJABU_GUID@@0PAPAX@Z @ 0x100B8E00
 * Callers:
 *     ?QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z @ 0x100B8B80 (-QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __thiscall CImmersiveShellComponentWithGITSite::v_DelegatingQueryService(
        CImmersiveShellComponentWithGITSite *this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  CWRLObjectWithGITSite *v4; // ecx
  int (*v5)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // esi
  HRESULT Service; // esi
  IUnknown *punk[4]; // [esp+14h] [ebp-10h] BYREF

  v4 = (CImmersiveShellComponentWithGITSite *)((char *)this - 20);
  punk[3] = 0;
  punk[0] = 0;
  v5 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(*(_DWORD *)v4 + 16);
  if ( v5 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(v4, &_GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
  else
    ((void (__thiscall *)(int (*)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **), CWRLObjectWithGITSite *, GUID *, IUnknown **))v5)(
      v5,
      v4,
      &_GUID_00000000_0000_0000_c000_000000000046,
      punk);
  Service = IUnknown_QueryService(punk[0], guidService, riid, ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(punk);
  return Service;
}
