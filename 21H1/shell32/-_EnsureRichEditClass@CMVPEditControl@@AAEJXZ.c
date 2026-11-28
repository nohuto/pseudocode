/*
 * XREFs of ?_EnsureRichEditClass@CMVPEditControl@@AAEJXZ @ 0x69B3B523
 * Callers:
 *     ?_CreateEditWindow@CMVPEditControl@@AAEJPAUHWND__@@PAUtagRECT@@@Z @ 0x69B3AC32 (-_CreateEditWindow@CMVPEditControl@@AAEJPAUHWND__@@PAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CMVPEditControl::_EnsureRichEditClass(CMVPEditControl *this)
{
  unsigned int v1; // esi
  signed int LastError; // eax
  bool v3; // sf

  v1 = 0;
  if ( !CMVPEditControl::s_hRichEditDll )
  {
    CMVPEditControl::s_hRichEditDll = LoadLibraryW(L"msftedit.dll");
    if ( !CMVPEditControl::s_hRichEditDll )
    {
      LastError = GetLastError();
      v1 = LastError;
      v3 = LastError < 0;
      if ( LastError > 0 )
      {
        v1 = (unsigned __int16)LastError | 0x80070000;
        v3 = 1;
      }
      if ( !v3 )
        return -2147467259;
    }
  }
  return v1;
}
