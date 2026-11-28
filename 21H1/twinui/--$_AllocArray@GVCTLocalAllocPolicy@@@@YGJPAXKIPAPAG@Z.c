/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x10307484
 * Callers:
 *     ?_InitializeChunkBuffer@CGrep@@AAEJXZ @ 0x10311191 (-_InitializeChunkBuffer@CGrep@@AAEJXZ.c)
 *     ?SetSize@ShStrW@@QAEJK@Z @ 0x103CEE18 (-SetSize@ShStrW@@QAEJK@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x103E4D37 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(int a1, char a2, unsigned int a3, _DWORD *a4)
{
  int result; // eax
  unsigned int *v6; // [esp+0h] [ebp-Ch]
  unsigned int v7; // [esp+0h] [ebp-Ch]
  void **v8; // [esp+4h] [ebp-8h]
  void *v9; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  result = ULongLongToULong((int *)&v9, 2LL * a3, v6);
  if ( result >= 0 )
    return CTLocalAllocPolicy::Alloc(a2, v9, a4, v7, v8);
  return result;
}
