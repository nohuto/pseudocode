/*
 * XREFs of ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x6996480D
 * Callers:
 *     ?_EnsureFolderTypeCache@@YGJXZ @ 0x698B589B (-_EnsureFolderTypeCache@@YGJXZ.c)
 *     ?EnsureFileClassTables@@YG_NXZ @ 0x698E0017 (-EnsureFileClassTables@@YG_NXZ.c)
 *     ?_EnsureExtCache@@YGHXZ @ 0x6991CFD4 (-_EnsureExtCache@@YGHXZ.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IAEJK@Z @ 0x69A8064D (-AddCategory@CBaseCategorizer@@IAEJK@Z.c)
 *     ?Initialize@CDetailCategorizer@@QAEJXZ @ 0x69A81F29 (-Initialize@CDetailCategorizer@@QAEJXZ.c)
 *     ?_CategorizeItems@CCategoryEnum@@AAEJXZ @ 0x69AC3C96 (-_CategorizeItems@CCategoryEnum@@AAEJXZ.c)
 *     ?_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69AF5127 (-_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureIndex@CXPContext@@IAEJXZ @ 0x69C4F35B (-_EnsureIndex@CXPContext@@IAEJXZ.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __thiscall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int (__stdcall *a6)(const unsigned __int8 *, unsigned int, unsigned int))
{
  unsigned int v6; // edi
  int result; // eax
  unsigned int v9; // [esp+0h] [ebp-10h]
  void **v10; // [esp+4h] [ebp-Ch]
  void *v11; // [esp+Ch] [ebp-4h] BYREF

  v6 = a2;
  if ( !a2 )
    v6 = 31;
  *((_DWORD *)this + 4) = a3;
  *(_DWORD *)this = a6;
  *((_DWORD *)this + 5) = 8;
  *((_DWORD *)this + 6) = a3 + 8;
  if ( (a3 + 8) % a4 )
    *((_DWORD *)this + 6) = a4 + a3 + 8 - (a3 + 8) % a4;
  *((_DWORD *)this + 3) = 0;
  result = ULongLongToULong(4LL * v6, (unsigned int *)&v11);
  if ( result >= 0 )
  {
    result = CTLocalAllocPolicy::Alloc(64, v11, (_DWORD *)this + 3, v9, v10);
    if ( result >= 0 )
      *((_DWORD *)this + 2) = v6;
  }
  return result;
}
