/*
 * XREFs of ?GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z @ 0x69C0DB20
 * Callers:
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IAEHKPBG@Z @ 0x69C5DD05 (-_EnumKCRSkip@CFTEnumAssocInfo@@IAEHKPBG@Z.c)
 *     ?GetBOOL@CFTAssocInfo@@UAGJKPAH@Z @ 0x69C5E540 (-GetBOOL@CFTAssocInfo@@UAGJKPAH@Z.c)
 *     ?GetDWORD@CFTAssocInfo@@UAGJKPAK@Z @ 0x69C5E810 (-GetDWORD@CFTAssocInfo@@UAGJKPAK@Z.c)
 *     ?GetString@CFTAssocInfo@@UAGJKPAGPAK@Z @ 0x69C5EDA0 (-GetString@CFTAssocInfo@@UAGJKPAGPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0CFTAssocInfo@@QAE@XZ @ 0x69C5E2B2 (--0CFTAssocInfo@@QAE@XZ.c)
 */

int __stdcall CFTAssocStore::GetAssocInfo(
        CFTAssocStore *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct IAssocInfo **a4)
{
  CFTAssocInfo *v4; // eax
  struct IAssocInfo *v5; // ecx
  int v6; // esi

  v4 = (CFTAssocInfo *)operator new(0x644u);
  if ( v4 )
    v5 = CFTAssocInfo::CFTAssocInfo(v4);
  else
    v5 = 0;
  *a4 = v5;
  if ( !v5 )
    return -2147024882;
  v6 = (*(int (__thiscall **)(_DWORD, struct IAssocInfo *, unsigned int, const unsigned __int16 *))(*(_DWORD *)v5 + 12))(
         *(_DWORD *)(*(_DWORD *)v5 + 12),
         v5,
         a3,
         a2);
  if ( v6 < 0 )
  {
    operator delete(*a4);
    *a4 = 0;
  }
  return v6;
}
