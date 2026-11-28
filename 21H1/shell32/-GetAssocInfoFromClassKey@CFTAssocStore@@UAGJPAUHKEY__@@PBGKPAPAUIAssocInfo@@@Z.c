/*
 * XREFs of ?GetAssocInfoFromClassKey@CFTAssocStore@@UAGJPAUHKEY__@@PBGKPAPAUIAssocInfo@@@Z @ 0x69C0DB90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0CFTAssocInfo@@QAE@XZ @ 0x69C5E2B2 (--0CFTAssocInfo@@QAE@XZ.c)
 */

int __stdcall CFTAssocStore::GetAssocInfoFromClassKey(
        CFTAssocStore *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IAssocInfo **a5)
{
  CFTAssocInfo *v5; // eax
  struct IAssocInfo *v6; // ecx
  int v7; // esi

  v5 = (CFTAssocInfo *)operator new(0x644u);
  if ( v5 )
    v6 = CFTAssocInfo::CFTAssocInfo(v5);
  else
    v6 = 0;
  *a5 = v6;
  if ( !v6 )
    return -2147024882;
  v7 = (*(int (__thiscall **)(_DWORD, struct IAssocInfo *, HKEY, unsigned int, const unsigned __int16 *))(*(_DWORD *)v6 + 20))(
         *(_DWORD *)(*(_DWORD *)v6 + 20),
         v6,
         a2,
         a4,
         a3);
  if ( v7 < 0 )
  {
    operator delete(*a5);
    *a5 = 0;
  }
  return v7;
}
