/*
 * XREFs of ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180007440
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x1800071D0 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x1800074D4 (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18001AB10 (-s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterDigitizerRawInput(IUnknown **this, char a2)
{
  const struct _GUID *v4; // rcx

  if ( *((_BYTE *)this + 176) != a2
    && (unsigned int)CRawInputProvider::_RegisterForUsage((CRawInputProvider *)this, 0xDu, 0, 0x20u, a2) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 21);
    if ( a2 )
    {
      if ( (int)CRawTouchProcessor::s_CreateInstance(v4, (void **)this + 21) < 0 )
      {
        CRawInputProvider::_RegisterForUsage((CRawInputProvider *)this, 0xDu, 0, 0x20u, 0);
      }
      else
      {
        IUnknown_SetSite(this[21], (IUnknown *)this);
        *((_BYTE *)this + 176) = a2;
      }
    }
    else
    {
      *((_BYTE *)this + 176) = 0;
    }
  }
}
