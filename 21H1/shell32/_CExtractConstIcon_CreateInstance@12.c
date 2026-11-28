/*
 * XREFs of _CExtractConstIcon_CreateInstance@12 @ 0x69CB1A90
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExtractConstIcon@@QAE@XZ @ 0x69CB144A (--0CExtractConstIcon@@QAE@XZ.c)
 *     ?QueryInterface@CExtractConstIcon@@UAGJABU_GUID@@PAPAX@Z @ 0x69CB17A0 (-QueryInterface@CExtractConstIcon@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CExtractConstIcon@@UAGKXZ @ 0x69CB1820 (-Release@CExtractConstIcon@@UAGKXZ.c)
 */

HRESULT __stdcall CExtractConstIcon_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  CExtractConstIcon *v3; // esi
  HANDLE ProcessHeap; // eax
  CExtractConstIcon *v5; // eax
  HRESULT Interface; // edi
  SIZE_T v8; // [esp-4h] [ebp-Ch]

  v3 = 0;
  LODWORD(v8) = 1108;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CExtractConstIcon *)HeapAlloc(ProcessHeap, 8u, v8);
  if ( v5 )
    v3 = CExtractConstIcon::CExtractConstIcon(v5);
  if ( !v3 )
    return -2147024882;
  Interface = CExtractConstIcon::QueryInterface(v3, a2, a3);
  CExtractConstIcon::Release(v3);
  return Interface;
}
