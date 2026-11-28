/*
 * XREFs of ?v_Initialize@CAutoDestItemsList@@MAEJXZ @ 0x69BF6F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall CAutoDestItemsList::v_Initialize(CAutoDestItemsList *this)
{
  int v1; // esi
  LPVOID *v2; // edi

  v1 = 0;
  v2 = (LPVOID *)((char *)this + 8);
  if ( !*((_DWORD *)this + 2) )
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 2);
    return CoCreateInstance(&CLSID_EnumerableObjectCollection, 0, 1u, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v2);
  }
  return v1;
}
