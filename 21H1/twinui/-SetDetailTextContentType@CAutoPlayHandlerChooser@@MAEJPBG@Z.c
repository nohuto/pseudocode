/*
 * XREFs of ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MAEJPBG@Z @ 0x101CBF30
 * Callers:
 *     ?_ShowDialog@CAutoplayDialog@@AAEJXZ @ 0x101D39D1 (-_ShowDialog@CAutoplayDialog@@AAEJXZ.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __thiscall CAutoPlayHandlerChooser::SetDetailTextContentType(LPVOID *this, const unsigned __int16 *a2)
{
  WCHAR *v3; // esi
  int result; // eax

  v3 = (WCHAR *)(this + 47);
  CoTaskMemFree(this[47]);
  result = SHFormatResMessageArgAlloc((int)&_ImageBase, 9992, v3, (int)a2);
  if ( result >= 0 )
  {
    CoTaskMemFree(this[54]);
    return SHFormatResMessageArgAlloc((int)&_ImageBase, 9978, (LPWSTR)this + 108, (int)a2);
  }
  return result;
}
