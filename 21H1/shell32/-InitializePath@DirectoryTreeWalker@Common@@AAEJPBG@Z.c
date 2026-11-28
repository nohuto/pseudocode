/*
 * XREFs of ?InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z @ 0x69CE9FF1
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC (-Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z.c)
 * Callees:
 *     ??3@YAXPAX@Z @ 0x69900440 (--3@YAXPAX@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CGJPBGPAIPA_N22@Z @ 0x69CEA138 (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CGJPBGPAIPA_N22@Z.c)
 *     ?RtlStringCchCatW@@YGJPAGIPBG@Z @ 0x69CEA243 (-RtlStringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?RtlStringCchCopyW@@YGJPAGIPBG@Z @ 0x69CEA275 (-RtlStringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge Common::DirectoryTreeWalker::InitializePath@<eax>(
        void **this@<ecx>,
        int a2@<edi>,
        const unsigned __int16 *a3@<esi>,
        unsigned __int16 *a4)
{
  int result; // eax
  unsigned int v6; // esi
  HANDLE ProcessHeap; // eax
  _WORD *v8; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-Ch] [ebp-24h]
  unsigned int v11; // [esp-8h] [ebp-20h]
  unsigned int v12; // [esp-8h] [ebp-20h]
  unsigned int v13; // [esp-8h] [ebp-20h]
  const unsigned __int16 *v15; // [esp-4h] [ebp-1Ch]
  const unsigned __int16 *v16; // [esp-4h] [ebp-1Ch]
  bool *v17; // [esp+0h] [ebp-18h]
  bool *v18; // [esp+4h] [ebp-14h] BYREF
  unsigned int v19; // [esp+10h] [ebp-8h]
  bool var3[4]; // [esp+15h] [ebp-3h] BYREF

  result = Common::DirectoryTreeWalker::IsRootValidToWalk(
             (const unsigned __int16 *)&var3[2],
             (unsigned int *)var3,
             &var3[1],
             v17,
             v18);
  if ( !result )
  {
    v6 = v19;
    if ( !var3[2] )
    {
      if ( var3[1] )
        v6 = v19 + 6;
      else
        v6 = v19 + 4;
    }
    if ( v6 <= 0x7FFF )
    {
      HIDWORD(v10) = a2;
      LODWORD(v10) = 0x10000;
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 8u, v10);
      if ( !v8 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)&v18);
        _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      if ( var3[2] )
      {
        RtlStringCchCopyW(a4, v11, a3);
      }
      else if ( var3[1] )
      {
        RtlStringCchCopyW(L"\\\\?\\UNC\\", v11, a3);
        RtlStringCchCatW(a4 + 2, v12, v15);
      }
      else
      {
        RtlStringCchCopyW(L"\\\\?\\", v11, a3);
        RtlStringCchCatW(a4, v13, v16);
      }
      if ( v8[v6 - 1] == 92 )
        v8[--v6] = 0;
      if ( this[1] != v8 )
      {
        operator delete(this[1]);
        this[1] = v8;
      }
      this[2] = (void *)v6;
      result = 0;
      this[3] = (void *)v6;
    }
    else
    {
      return 206;
    }
  }
  return result;
}
