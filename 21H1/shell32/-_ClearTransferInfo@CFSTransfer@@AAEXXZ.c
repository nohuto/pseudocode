/*
 * XREFs of ?_ClearTransferInfo@CFSTransfer@@AAEXXZ @ 0x69C16EB6
 * Callers:
 *     ??1CFSTransfer@@EAE@XZ @ 0x69C11CFF (--1CFSTransfer@@EAE@XZ.c)
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20 (-CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69C14D70 (-OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

void __thiscall CFSTransfer::_ClearTransferInfo(CFSTransfer *this)
{
  void *v2; // ecx
  void *v3; // ecx
  void *v4; // ecx
  void *v5; // ecx
  void *v6; // [esp-4h] [ebp-Ch]
  void *v7; // [esp-4h] [ebp-Ch]

  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_BYTE *)this + 136) = 0;
  *((_DWORD *)this + 25) = 0;
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 28);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 36);
  CoTaskMemFree(*((LPVOID *)this + 37));
  v6 = (void *)*((_DWORD *)this + 29);
  *((_DWORD *)this + 37) = 0;
  CoTaskMemFree(v6);
  v7 = (void *)*((_DWORD *)this + 38);
  *((_DWORD *)this + 29) = 0;
  CoTaskMemFree(v7);
  *((_DWORD *)this + 38) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_BYTE *)this + 80) = 0;
  v2 = (void *)*((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
    CloseHandle(v3);
  v4 = (void *)*((_DWORD *)this + 15);
  *((_DWORD *)this + 15) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v4) )
    CloseHandle(v5);
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
}
