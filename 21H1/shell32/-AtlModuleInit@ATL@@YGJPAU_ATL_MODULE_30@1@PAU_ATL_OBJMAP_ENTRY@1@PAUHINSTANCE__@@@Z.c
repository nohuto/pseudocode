/*
 * XREFs of ?AtlModuleInit@ATL@@YGJPAU_ATL_MODULE_30@1@PAU_ATL_OBJMAP_ENTRY@1@PAUHINSTANCE__@@@Z @ 0x69957F84
 * Callers:
 *     _ATL_DllMain@12 @ 0x69957EFF (_ATL_DllMain@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __SEH_prolog4 @ 0x6997CAE0 (__SEH_prolog4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE_30 *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  int v3; // edi

  dword_69D45350 = (int)&unk_69D457C4;
  hinst = (HINSTANCE)a1;
  dword_69D4534C = (int)a1;
  hInstance = (HINSTANCE)a1;
  dword_69D45354 = 0;
  hHeap = 0;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection((LPCRITICAL_SECTION)&Buf1.SpinCount);
  InitializeCriticalSection(&stru_69D4538C);
  HIDWORD(stru_69D4538C.SpinCount) = 0;
  byte_69D453AC = 1;
  dword_69D453B4 = 0;
  dword_69D453BC = 0;
  dword_69D453B8 = 0;
  lpMem = 0;
  v3 = dword_69D45350;
  if ( dword_69D45350 )
  {
    while ( *(_DWORD *)v3 )
    {
      (*(void (__thiscall **)(_DWORD, int))(v3 + 32))(*(_DWORD *)(v3 + 32), 1);
      v3 += 8 * (_Module != 100) + 28;
    }
  }
  return 0;
}
