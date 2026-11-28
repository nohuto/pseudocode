/*
 * XREFs of ?_RegisterDigitizerRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103480E9
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UAGJPAUIUnknown@@W4RAW_INPUT_TYPE@@PAK@Z @ 0x10347AE0 (-RegisterForRawInput@CRawInputProvider@@UAGJPAUIUnknown@@W4RAW_INPUT_TYPE@@PAK@Z.c)
 *     ?UnregisterForRawInput@CRawInputProvider@@UAGJK@Z @ 0x10347C20 (-UnregisterForRawInput@CRawInputProvider@@UAGJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_RegisterForUsage@CRawInputProvider@@AAEHGGK_N@Z @ 0x1034814E (-_RegisterForUsage@CRawInputProvider@@AAEHGGK_N@Z.c)
 *     ?s_CreateInstance@CRawTouchProcessor@@SGJABU_GUID@@PAPAX@Z @ 0x10348C4D (-s_CreateInstance@CRawTouchProcessor@@SGJABU_GUID@@PAPAX@Z.c)
 */

void __userpurge CRawInputProvider::_RegisterDigitizerRawInput(
        CRawInputProvider *this@<ecx>,
        const struct _GUID *a2@<edi>,
        bool a3)
{
  void **v4; // [esp+0h] [ebp-8h]

  if ( *((_BYTE *)this + 96) != a3 && CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 0x20u, a3) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 23);
    if ( a3 )
    {
      if ( CRawTouchProcessor::s_CreateInstance(a2, v4) < 0 )
      {
        CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 0x20u, 0);
      }
      else
      {
        IUnknown_SetSite(*((IUnknown **)this + 23), (IUnknown *)this);
        *((_BYTE *)this + 96) = a3;
      }
    }
    else
    {
      *((_BYTE *)this + 96) = 0;
    }
  }
}
