/*
 * XREFs of _CQuickLinks_CreateInstance@12 @ 0x69CD4520
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?QueryInterface@CISFBand@@UAGJABU_GUID@@PAPAX@Z @ 0x69CCF0C0 (-QueryInterface@CISFBand@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0CQuickLinks@@QAE@XZ @ 0x69CD3942 (--0CQuickLinks@@QAE@XZ.c)
 */

HRESULT __stdcall CQuickLinks_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  CISFBand *v3; // esi
  HRESULT Interface; // edi
  HANDLE ProcessHeap; // eax
  CQuickLinks *v6; // eax
  SIZE_T v8; // [esp-4h] [ebp-10h]

  LODWORD(v8) = 368;
  v3 = 0;
  Interface = -2147024882;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CQuickLinks *)HeapAlloc(ProcessHeap, 8u, v8);
  if ( v6 )
    v3 = CQuickLinks::CQuickLinks(v6);
  if ( v3 )
  {
    Interface = CISFBand::QueryInterface(v3, a2, a3);
    CToolBand::Release(v3);
  }
  return Interface;
}
