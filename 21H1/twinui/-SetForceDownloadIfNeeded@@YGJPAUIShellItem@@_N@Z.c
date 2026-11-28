/*
 * XREFs of ?SetForceDownloadIfNeeded@@YGJPAUIShellItem@@_N@Z @ 0x1028727F
 * Callers:
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1028B8F1 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV-$ComPtr@UIAssocHandler@@@WRL@Micro.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@@@Z @ 0x1028533D (-GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore.c)
 *     ?SetForceDownload@@YGJPAUIShellItem@@_N@Z @ 0x1028721E (-SetForceDownload@@YGJPAUIShellItem@@_N@Z.c)
 */

int __fastcall SetForceDownloadIfNeeded(IUnknown *a1, char a2)
{
  int v3; // edi
  HSTRING *v4; // ecx
  struct SUpdateContext *v6; // [esp+0h] [ebp-14h]
  struct IPropertyStore **v7; // [esp+4h] [ebp-10h]
  int v8; // [esp+Ch] [ebp-8h] BYREF
  char v9; // [esp+13h] [ebp-1h]

  v9 = a2;
  v3 = 0;
  ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, int *))a1->__vftable[2].QueryInterface)(
    a1->__vftable[2].QueryInterface,
    a1,
    0x40000,
    &v8);
  if ( (v8 & 0x40000) == 0 && GetUpdateInformation(0, a1, 0, v4, v4, v6, v7) >= 0 )
    return SetForceDownload(a1, v9);
  return v3;
}
