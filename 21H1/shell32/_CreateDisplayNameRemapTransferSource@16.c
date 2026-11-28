/*
 * XREFs of _CreateDisplayNameRemapTransferSource@16 @ 0x69AC5F56
 * Callers:
 *     ?CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C24010 (-CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDisplayNameRemapTransferSource@@QAE@PAUITransferSource@@@Z @ 0x69AC4A42 (--0CDisplayNameRemapTransferSource@@QAE@PAUITransferSource@@@Z.c)
 *     ?Release@CDisplayNameRemapTransferSource@@UAGKXZ @ 0x69AC5AB0 (-Release@CDisplayNameRemapTransferSource@@UAGKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SGJPAUIShellItem@@PAUHWND__@@PBGABU_GUID@@PAPAX@Z @ 0x69C1A704 (-s_CreateInstance@CFSTransfer@@SGJPAUIShellItem@@PAUHWND__@@PBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CreateDisplayNameRemapTransferSource(const IID *a1, void **ppv)
{
  CDisplayNameRemapTransferSource *v2; // esi
  HRESULT Instance; // edi
  CDisplayNameRemapTransferSource *v4; // eax
  const struct _GUID *v6; // [esp+0h] [ebp-18h]
  void **v7; // [esp+4h] [ebp-14h]
  struct ITransferSource *v8; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  *ppv = 0;
  Instance = CFSTransfer::s_CreateInstance(
               0,
               (HWND)&_GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (const unsigned __int16 *)&v8,
               v6,
               v7);
  if ( Instance >= 0 )
  {
    Instance = -2147024882;
    v4 = (CDisplayNameRemapTransferSource *)operator new(0x10u);
    if ( v4 )
      v2 = CDisplayNameRemapTransferSource::CDisplayNameRemapTransferSource(v4, v8);
    if ( v2 )
    {
      Instance = QISearch(v2, &stru_6981D330, a1, ppv);
      CDisplayNameRemapTransferSource::Release(v2);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(ITransferSource *), struct ITransferSource *))v8->lpVtbl->Release)(
      v8->lpVtbl->Release,
      v8);
  }
  return Instance;
}
