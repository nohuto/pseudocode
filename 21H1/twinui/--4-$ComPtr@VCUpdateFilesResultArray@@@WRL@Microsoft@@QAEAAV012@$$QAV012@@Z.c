/*
 * XREFs of ??4?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x1032A6F9
 * Callers:
 *     ?Get@CUpdateFilesAsyncVectorViewResult@@QAEJPAPAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1032BB70 (-Get@CUpdateFilesAsyncVectorViewResult@@QAEJPAPAU-$IVectorView@PAVUpdateFilesResult@Pickers@Stor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ @ 0x101A43B8 (-InternalRelease@-$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::operator=(int *this, int *a2)
{
  int v3; // edx
  int v4; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  if ( &v6 != a2 )
  {
    v4 = *a2;
    *a2 = 0;
    v3 = v4;
  }
  v6 = *this;
  *this = v3;
  Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(&v6);
  return this;
}
