/*
 * XREFs of ?CreateInstance@CAceList@@SGJPAU_ACL@@PAPAV1@@Z @ 0x6991A10A
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z @ 0x69919EB3 (-_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z.c)
 *     ?_ApplyPassiveFTP@@YGXXZ @ 0x69A9473A (-_ApplyPassiveFTP@@YGXXZ.c)
 * Callees:
 *     ?_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z @ 0x6991A174 (-_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z.c)
 *     ??_GCAceList@@QAEPAXI@Z @ 0x699702B7 (--_GCAceList@@QAEPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall CAceList::CreateInstance(struct _ACL *a1, CAceList **a2)
{
  int v3; // edi
  CAceList *v4; // esi
  unsigned int v5; // ecx

  v3 = -2147024882;
  v4 = (CAceList *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *(_DWORD *)v4 = 0;
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 0;
    *((_DWORD *)v4 + 3) = 1;
    *((_DWORD *)v4 + 4) = 0;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    v3 = CAceList::_InitFromAcl(v4, a1);
    if ( v3 < 0 )
      CAceList::`scalar deleting destructor'(v4, v5);
    else
      *a2 = v4;
  }
  return v3;
}
