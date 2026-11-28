/*
 * XREFs of ?AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z @ 0x1804F4758
 * Callers:
 *     ?_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804F6BC8 (-_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall CModifiedState::AddMonitorEntry(CModifiedState *this, char *a2, const struct tagRECT *a3)
{
  int v6; // ebx
  char *v7; // rax
  char *v8; // rdi
  struct _DPA *v9; // rax

  v6 = -2147024882;
  v7 = (char *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x110uLL);
    v6 = StringCchCopyW(v8, 128LL, a2);
    if ( v6 >= 0 )
    {
      *((struct tagRECT *)v8 + 16) = *a3;
      v9 = (struct _DPA *)*((_QWORD *)this + 3);
      if ( v9 || (v9 = g_pfn_DPA_Create(4), (*((_QWORD *)this + 3) = v9) != 0LL) )
      {
        if ( DPA_InsertPtr(v9, 0x7FFFFFFF, v8) != -1 )
          return 0;
      }
      v6 = -2147024882;
    }
    CZeroInitNew::operator delete(v8, (const struct std::nothrow_t *)0x110);
  }
  return (unsigned int)v6;
}
