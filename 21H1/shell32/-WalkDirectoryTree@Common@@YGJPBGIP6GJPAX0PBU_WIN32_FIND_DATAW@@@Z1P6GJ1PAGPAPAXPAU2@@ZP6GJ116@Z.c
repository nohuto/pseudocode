/*
 * XREFs of ?WalkDirectoryTree@Common@@YGJPBGIP6GJPAX0PBU_WIN32_FIND_DATAW@@@Z1P6GJ1PAGPAPAXPAU2@@ZP6GJ116@ZP6GJ11@Z@Z @ 0x69CEA851
 * Callers:
 *     _RemoveDirectoryTree@20 @ 0x69CE9CF7 (_RemoveDirectoryTree@20.c)
 * Callees:
 *     ??0DirectoryTreeWalker@Common@@QAE@P6GJPAXPBGPBU_WIN32_FIND_DATAW@@@Z0P6GJ0PAGPAPAXPAU2@@ZP6GJ006@ZP6GJ00@Z@Z @ 0x69CE9D22 (--0DirectoryTreeWalker@Common@@QAE@P6GJPAXPBGPBU_WIN32_FIND_DATAW@@@Z0P6GJ0PAGPAPAXPAU2@@ZP6GJ00.c)
 *     ?EmptyStack@FindDataStack@@QAEXXZ @ 0x69CE9EE1 (-EmptyStack@FindDataStack@@QAEXXZ.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC (-Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z.c)
 */

unsigned int __userpurge Common::WalkDirectoryTree@<eax>(
        char a1@<dl>,
        int (__stdcall *a2)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *)@<ecx>,
        int a3@<edi>,
        Common *this,
        unsigned __int16 *a5,
        unsigned int a6,
        int (__stdcall *a7)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *),
        void *a8,
        int (__stdcall *a9)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *),
        int (__stdcall *a10)(void *, void *, struct _WIN32_FIND_DATAW *),
        int (__stdcall *a11)(void *, void *))
{
  unsigned int v13; // edx
  Common::DirectoryTreeWalker *v14; // ecx
  unsigned int v15; // esi
  HANDLE ProcessHeap; // eax
  int (__stdcall *v17)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [esp-Ch] [ebp-3Ch]
  int (__stdcall *v18)(void *, void *, struct _WIN32_FIND_DATAW *); // [esp-8h] [ebp-38h]
  int (__stdcall *v19)(void *, void *); // [esp-4h] [ebp-34h]
  void *v20; // [esp-4h] [ebp-34h]
  _BYTE v21[4]; // [esp+8h] [ebp-28h] BYREF
  LPVOID lpMem; // [esp+Ch] [ebp-24h]

  if ( (a1 & 0x30) == 0x20 )
    return 87;
  Common::DirectoryTreeWalker::DirectoryTreeWalker((Common::DirectoryTreeWalker *)v21, a2, a5, v17, v18, v19);
  v15 = Common::DirectoryTreeWalker::Walk(v14, a3, (unsigned __int16 *)a2, v13);
  if ( lpMem )
  {
    v20 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v20);
  }
  FindDataStack::EmptyStack((FindDataStack *)v21);
  return v15;
}
