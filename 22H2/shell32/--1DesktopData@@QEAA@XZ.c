/*
 * XREFs of ??1DesktopData@@QEAA@XZ @ 0x18044BE74
 * Callers:
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x18044C2E4 (--_GDesktopData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x1800BD1B4 (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopData::~DesktopData(DesktopData *this)
{
  void *v2; // rcx
  char *v3; // rcx
  char *v4; // rbx
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)this = &DesktopData::`vftable';
  v2 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  v3 = (char *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v3 )
  {
    v4 = v3 - 8;
    `eh vector destructor iterator'(v3, 32LL, *((_QWORD *)v3 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete[](v4, (const struct std::nothrow_t *)(32LL * *(_QWORD *)v4 + 8));
  }
  SimpleList<WorkspaceData>::Clear((__int64)this + 40);
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
    CoTaskMemFree(v6);
}
