/*
 * XREFs of sub_18053E000 @ 0x18053E000
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 */

HRESULT __fastcall sub_18053E000(__int64 a1, __int64 a2, UINT a3, unsigned __int16 **a4, IID *riid, int a6, void **ppv)
{
  __int64 v7; // rax
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-58h] BYREF

  *ppv = 0LL;
  v7 = *(_QWORD *)&riid->Data1 - 136420LL;
  if ( *(_QWORD *)&riid->Data1 == 136420LL )
    v7 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( v7 )
    return sub_18053B8E0(a1, a2, a3, a4, riid, a6, ppv);
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = 0LL;
  pdcm.hwnd = (HWND)a2;
  pdcm.cidl = a3;
  pdcm.apidl = (LPCITEMIDLIST *)a4;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  pdcm.psf = (IShellFolder *)(a1 & -(__int64)(a1 != 8));
  return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
