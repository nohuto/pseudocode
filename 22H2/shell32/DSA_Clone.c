/*
 * XREFs of DSA_Clone @ 0x18057B5E0
 * Callers:
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x1802B3308 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1804818C4 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x180481EE8 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     DSA_Preallocate @ 0x18057B680 (DSA_Preallocate.c)
 */

HDSA __stdcall DSA_Clone(HDSA hdsa)
{
  void **v2; // rbx
  __int64 v3; // rax
  unsigned __int64 v4; // rsi

  v2 = (void **)DSA_Create(*((_DWORD *)hdsa + 5), *((_DWORD *)hdsa + 6));
  if ( v2 )
  {
    v3 = *(unsigned int *)hdsa;
    v4 = v3 * *((unsigned int *)hdsa + 5);
    if ( v4 <= 0xFFFFFFFF && (unsigned int)DSA_Preallocate(v2, (unsigned int)v3) )
    {
      memcpy_0(v2[1], *((const void **)hdsa + 1), (unsigned int)v4);
      *(_DWORD *)v2 = *(_DWORD *)hdsa;
    }
    else
    {
      DSA_Destroy((HDSA)v2);
      return 0LL;
    }
  }
  return (HDSA)v2;
}
