/*
 * XREFs of ?SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z @ 0x1030F116
 * Callers:
 *     ?WordMatch@CWordMatch@@QAEJPBGPAH@Z @ 0x1030FEC1 (-WordMatch@CWordMatch@@QAEJPBGPAH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z @ 0x1030B374 (-GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z.c)
 */

int __userpurge SHBreakText@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<esi>,
        unsigned int a4,
        struct tagTEXT_SOURCE *a5,
        struct IWordSink *a6)
{
  int CachedWordBreakerFromLCID; // edi
  int v9; // [esp+8h] [ebp-4h] BYREF

  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(a2, a3, a2, a2, &v9);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(int (__thiscall **)(_DWORD, int, int, unsigned int, _DWORD))(*(_DWORD *)v9 + 16))(
                                  *(_DWORD *)(*(_DWORD *)v9 + 16),
                                  v9,
                                  a1,
                                  a4,
                                  0);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return CachedWordBreakerFromLCID;
}
