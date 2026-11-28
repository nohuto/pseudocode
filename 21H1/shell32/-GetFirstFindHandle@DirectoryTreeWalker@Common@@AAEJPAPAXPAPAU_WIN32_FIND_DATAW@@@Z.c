/*
 * XREFs of ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AAEJPAPAXPAPAU_WIN32_FIND_DATAW@@@Z @ 0x69CE9F28
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC (-Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?RtlStringCchCatW@@YGJPAGIPBG@Z @ 0x69CEA243 (-RtlStringCchCatW@@YGJPAGIPBG@Z.c)
 */

int __thiscall Common::DirectoryTreeWalker::GetFirstFindHandle(
        Common::DirectoryTreeWalker *this,
        void **a2,
        struct _WIN32_FIND_DATAW **a3)
{
  HANDLE ProcessHeap; // eax
  struct _WIN32_FIND_DATAW *v6; // eax
  struct _WIN32_FIND_DATAW *v7; // esi
  int v8; // eax
  int v9; // edi
  HANDLE v10; // eax
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-1Ch]
  unsigned int v13; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-14h] BYREF
  struct _WIN32_FIND_DATAW *v15; // [esp+10h] [ebp-8h]
  int v16; // [esp+14h] [ebp-4h] BYREF

  if ( (unsigned int)(*((_DWORD *)this + 2) + 2) > 0x7FFF )
    return 206;
  RtlStringCchCatW(L"\\*", v13, v14);
  *((_DWORD *)this + 2) += 2;
  v16 = -1;
  LODWORD(v12) = 592;
  ProcessHeap = GetProcessHeap();
  v6 = (struct _WIN32_FIND_DATAW *)HeapAlloc(ProcessHeap, 8u, v12);
  v15 = v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)&v14);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = v6;
  v8 = (*((int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *, struct _WIN32_FIND_DATAW *))this + 7))(
         *((_DWORD *)this + 7),
         *((_DWORD *)this + 6),
         *((_DWORD *)this + 1),
         &v16,
         v6);
  *((_DWORD *)this + 2) -= 2;
  v9 = v8;
  *(_WORD *)(*((_DWORD *)this + 1) + 2 * *((_DWORD *)this + 2)) = 0;
  if ( !v8 )
  {
    v7 = 0;
    *a2 = (void *)v16;
    *a3 = v15;
  }
  if ( v7 )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v7);
  }
  return v9;
}
