/*
 * XREFs of ?SetSite@EdgeUiHint@@UAGJPAUIUnknown@@@Z @ 0x1011F400
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?DestroyHint@EdgeUiHint@@AAEX_N@Z @ 0x102388A2 (-DestroyHint@EdgeUiHint@@AAEX_N@Z.c)
 */

int __stdcall EdgeUiHint::SetSite(EdgeUiHint *this, struct IUnknown *a2)
{
  CFileExtensionVector **v2; // edi
  bool v3; // dl
  bool v4; // al

  v2 = (CFileExtensionVector **)((char *)this + 8);
  v3 = !*((_DWORD *)this + 2) && a2;
  v4 = !a2 && *v2;
  if ( v3 || v4 )
  {
    if ( v4 && *((_DWORD *)this + 7) )
      EdgeUiHint::DestroyHint(this, 1);
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (CFileExtensionVector *)a2);
  }
  return 0;
}
