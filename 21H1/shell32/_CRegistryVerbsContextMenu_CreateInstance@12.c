/*
 * XREFs of _CRegistryVerbsContextMenu_CreateInstance@12 @ 0x69949B19
 * Callers:
 *     _CShellFileDefExt_CreateInstance@12 @ 0x69949B00 (_CShellFileDefExt_CreateInstance@12.c)
 *     _CProxyPage_CreateInstance@12 @ 0x69B17840 (_CProxyPage_CreateInstance@12.c)
 *     _CShellDrvDefExt_CreateInstance@12 @ 0x69B17860 (_CShellDrvDefExt_CreateInstance@12.c)
 * Callees:
 *     ?Release@CRegistryVerbsContextMenu@@UAGKXZ @ 0x69949B90 (-Release@CRegistryVerbsContextMenu@@UAGKXZ.c)
 *     ??0CRegistryVerbsContextMenu@@QAE@P6GJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z@Z @ 0x69949BC2 (--0CRegistryVerbsContextMenu@@QAE@P6GJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __fastcall CRegistryVerbsContextMenu_CreateInstance(
        int (__stdcall *a1)(struct IDataObject *, int (__stdcall *)(struct _PSP *, int), int),
        IID *a2,
        void **ppv)
{
  HRESULT v4; // edi
  HANDLE ProcessHeap; // eax
  CRegistryVerbsContextMenu *v6; // eax
  CRegistryVerbsContextMenu *v7; // eax
  CRegistryVerbsContextMenu *v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-20h]
  _BYTE v12[12]; // [esp+Ch] [ebp-10h] BYREF
  IID *riid; // [esp+18h] [ebp-4h]

  LODWORD(v11) = 112;
  *ppv = 0;
  riid = a2;
  v4 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v6 = (CRegistryVerbsContextMenu *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v6, a1);
  v8 = v7;
  if ( v7 )
  {
    v4 = QISearch(v7, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, riid, ppv);
    CRegistryVerbsContextMenu::Release(v8);
  }
  return v4;
}
