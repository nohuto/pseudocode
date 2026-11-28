/*
 * XREFs of ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x180108C4C
 * Callers:
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x180107B64 (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x180107C68 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x180107E34 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x180107FE0 (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1801080DC (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1801081B8 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x18010B500 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x18010D6A0 (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x18010D748 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18003635C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::SetEventDescriptor(
        ARI::DependencyMiniRepository *this,
        const wchar_t *a2,
        const unsigned __int16 *a3)
{
  const wchar_t *v3; // rbx
  __int64 v4; // r11
  int v5; // eax
  unsigned __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  if ( (int)StringCchLengthW(a2, 0x7FFFFFFFLL, &v6) < 0 )
  {
    v5 = 34;
    v3 = L"<String too big>";
  }
  else
  {
    v5 = 2 * v6 + 2;
  }
  *(_QWORD *)v4 = v3;
  *(_DWORD *)(v4 + 8) = v5;
  *(_DWORD *)(v4 + 12) = 0;
}
