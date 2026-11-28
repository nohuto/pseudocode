/*
 * XREFs of ?s_DataCompare@CCopyItemCachedData@@CGHPBUCOPY_CACHE_ITEM@@0J@Z @ 0x69A52470
 * Callers:
 *     ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QBEHPBUCOPY_CACHE_ITEM@@HP6GH00J@ZJI@Z @ 0x69A44DAA (-Search@-$CDSA_Base@UCOPY_CACHE_ITEM@@@@QBEHPBUCOPY_CACHE_ITEM@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CCopyItemCachedData::s_DataCompare(
        const struct COPY_CACHE_ITEM *a1,
        const struct COPY_CACHE_ITEM *a2,
        int a3)
{
  int v4; // [esp+4h] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int *))(**(_DWORD **)a1 + 28))(
         *(_DWORD *)(**(_DWORD **)a1 + 28),
         *(_DWORD *)a1,
         *(_DWORD *)a2,
         0x10000000,
         &v4) >= 0 )
    return v4;
  else
    return 1;
}
