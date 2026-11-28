/*
 * XREFs of _DSA_Clone@4 @ 0x69CED7C0
 * Callers:
 *     ?Initialize@CItemKeyArray@@QAEJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z @ 0x69AC34B0 (-Initialize@CItemKeyArray@@QAEJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x69C2B85C (-_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PostIncrResult@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2BD5F (-_PostIncrResult@CFilterTask@@AAEXPAUIShellFolder2@@@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_Preallocate@8 @ 0x6995993B (_DSA_Preallocate@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

HDSA __stdcall DSA_Clone(HDSA hdsa)
{
  int v1; // ebx
  void **v2; // esi
  size_t v4; // [esp-4h] [ebp-10h]
  size_t Size; // [esp+8h] [ebp-4h] BYREF

  v2 = (void **)DSA_Create(*((_DWORD *)hdsa + 3), *((_DWORD *)hdsa + 4));
  if ( v2 )
  {
    if ( ULongLongToULong(*((unsigned int *)hdsa + 3) * (unsigned __int64)*(unsigned int *)hdsa, (unsigned int *)&Size) >= 0
      && DSA_Preallocate(*(_DWORD *)hdsa, (int)v2, v1) )
    {
      LODWORD(v4) = Size;
      memcpy(v2[1], *((const void **)hdsa + 1), v4);
      *v2 = *(void **)hdsa;
    }
    else
    {
      DSA_Destroy((HDSA)v2);
      return 0;
    }
  }
  return (HDSA)v2;
}
