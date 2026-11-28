/*
 * XREFs of ?_PopulateUIFromContentType@CAutoplayDialog@@AAEJK@Z @ 0x101D2D1C
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z @ 0x101D2B9F (-_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z.c)
 */

HRESULT __thiscall CAutoplayDialog::_PopulateUIFromContentType(CAutoplayDialog *this, unsigned int a2)
{
  unsigned int v2; // edi
  int v3; // ebx
  HRESULT v4; // esi
  LPVOID ppv; // [esp+10h] [ebp-4h] BYREF

  v2 = a2;
  v3 = 0;
  if ( a2 == 3 || a2 == 5 )
  {
    v3 = 1;
    v2 = 1;
  }
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = CoCreateInstance(&CLSID_AutoplayContentHandler, 0, 3u, &_GUID_aa821a41_fd5b_4051_9abb_37abcf157d09, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           v2,
           *((_DWORD *)this + 59));
    if ( v4 >= 0 )
      v4 = CAutoplayDialog::_PopulateUIFromContentHandler(this, (struct IAutoplayContentHandler *)ppv, v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
