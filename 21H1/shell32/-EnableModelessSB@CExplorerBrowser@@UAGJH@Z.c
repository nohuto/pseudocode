/*
 * XREFs of ?EnableModelessSB@CExplorerBrowser@@UAGJH@Z @ 0x69AAF2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::EnableModelessSB(CExplorerBrowser *this, int a2)
{
  int v2; // eax
  bool v3; // zf

  v2 = 2 * (a2 == 0) - 1;
  v3 = v2 + *((_DWORD *)this + 53) == 0;
  *((_DWORD *)this + 53) += v2;
  IUnknown_EnableModeless(*((_DWORD *)this + 13), v3);
  return 0;
}
