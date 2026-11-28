/*
 * XREFs of ?SetLabel@CMtPtRemote@@UAEJPAUHWND__@@PBG@Z @ 0x69C52430
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 */

int __thiscall CMtPtRemote::SetLabel(CMtPtRemote *this, HWND a2, const unsigned __int16 *lpString)
{
  CRegSupport::RSSetTextValue(this, 0, L"_LabelFromReg", lpString, 0);
  SHChangeNotify(0x20000, 5u, (char *)this + 32, (char *)this + 32);
  return 0;
}
