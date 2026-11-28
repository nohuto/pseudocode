/*
 * XREFs of ?GetComplexAssocInfo@CFTAssocStore@@UAGJPBGK0KPAPAUIAssocInfo@@@Z @ 0x69C0DC10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0CFTAssocInfo@@QAE@XZ @ 0x69C5E2B2 (--0CFTAssocInfo@@QAE@XZ.c)
 */

int __stdcall CFTAssocStore::GetComplexAssocInfo(
        CFTAssocStore *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IAssocInfo **a6)
{
  CFTAssocInfo *v6; // eax
  struct IAssocInfo *v7; // ecx
  int v8; // esi

  v6 = (CFTAssocInfo *)operator new(0x644u);
  if ( v6 )
    v7 = CFTAssocInfo::CFTAssocInfo(v6);
  else
    v7 = 0;
  *a6 = v7;
  if ( !v7 )
    return -2147024882;
  v8 = (*(int (__thiscall **)(_DWORD, struct IAssocInfo *, unsigned int, const unsigned __int16 *, unsigned int, const unsigned __int16 *))(*(_DWORD *)v7 + 16))(
         *(_DWORD *)(*(_DWORD *)v7 + 16),
         v7,
         a3,
         a2,
         a5,
         a4);
  if ( v8 < 0 )
  {
    operator delete(*a6);
    *a6 = 0;
  }
  return v8;
}
