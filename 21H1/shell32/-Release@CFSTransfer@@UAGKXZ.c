/*
 * XREFs of ?Release@CFSTransfer@@UAGKXZ @ 0x69C154E0
 * Callers:
 *     ?Release@CFSTransfer@@W3AGKXZ @ 0x699B21E0 (-Release@CFSTransfer@@W3AGKXZ.c)
 *     ?Release@CFSTransfer@@W7AGKXZ @ 0x699B21F0 (-Release@CFSTransfer@@W7AGKXZ.c)
 *     ?Release@CFSTransfer@@WBA@AGKXZ @ 0x699B2200 (-Release@CFSTransfer@@WBA@AGKXZ.c)
 *     ?Release@CFSTransfer@@WBE@AGKXZ @ 0x699B2210 (-Release@CFSTransfer@@WBE@AGKXZ.c)
 *     ?Release@CFSTransfer@@WBI@AGKXZ @ 0x699B2220 (-Release@CFSTransfer@@WBI@AGKXZ.c)
 *     ?Release@CFSTransfer@@WBM@AGKXZ @ 0x699B2230 (-Release@CFSTransfer@@WBM@AGKXZ.c)
 *     ?Release@CFSTransfer@@WM@AGKXZ @ 0x699B2240 (-Release@CFSTransfer@@WM@AGKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SGJPAUIShellItem@@PAUHWND__@@PBGABU_GUID@@PAPAX@Z @ 0x69C1A704 (-s_CreateInstance@CFSTransfer@@SGJPAUIShellItem@@PAUHWND__@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCFSTransfer@@EAEPAXI@Z @ 0x69C120A0 (--_GCFSTransfer@@EAEPAXI@Z.c)
 */

int __stdcall CFSTransfer::Release(CFSTransfer *this)
{
  bool v1; // zf
  int v2; // esi

  v1 = (*((_DWORD *)this + 8))-- == 1;
  v2 = *((_DWORD *)this + 8);
  if ( v1 )
    CFSTransfer::`scalar deleting destructor'(this, 1);
  return v2;
}
