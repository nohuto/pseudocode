/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800ACD24
 * Callers:
 *     ATL_DllMain @ 0x1800ACA40 (ATL_DllMain.c)
 * Callees:
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_1807021C0 = (__int64)&unk_1807029C0;
  hinst = a3;
  qword_1807021B8 = (__int64)a3;
  hInstance = a3;
  dword_1807021C8 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_180702200);
  InitializeCriticalSection(&stru_180702228);
  qword_180702258 = 0LL;
  byte_180702260 = 1;
  dword_180702270 = 0;
  dword_180702280 = 0;
  qword_180702278 = 0LL;
  qword_180702288 = 0LL;
  v4 = qword_1807021C0;
  if ( qword_1807021C0 )
  {
    while ( *(_QWORD *)v4 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64))(v4 + 64))(v3);
      v6 = 72LL;
      v3 = 56LL;
      if ( _Module == 176 )
        v6 = 56LL;
      v4 += v6;
    }
  }
  dword_180702290 = 1;
  return 0LL;
}
