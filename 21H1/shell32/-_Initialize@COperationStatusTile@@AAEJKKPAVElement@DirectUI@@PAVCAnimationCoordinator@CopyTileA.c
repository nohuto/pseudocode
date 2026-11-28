/*
 * XREFs of ?_Initialize@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@PAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x69B26096
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@PAVCAnimationCoordinator@CopyTileAnimationUtils@@1ABU_GUID@@PAPAX@Z @ 0x69B2CF91 (-s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_E.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z @ 0x69B23A3A (-_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z.c)
 */

int __thiscall COperationStatusTile::_Initialize(
        COperationStatusTile *this,
        unsigned int a2,
        DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        struct CopyTileAnimationUtils::CAnimationCoordinator *a5)
{
  _DWORD *v6; // eax
  _DWORD *v7; // edx
  int result; // eax

  v6 = operator new(0x14u);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0;
    v6[1] = 0;
    v6[2] = 0;
    v6[3] = this != 0 ? (char *)this + 8 : 0;
    v6[4] = a5;
  }
  else
  {
    v7 = 0;
  }
  *((_DWORD *)this + 99) = v7;
  if ( !v7 )
    return -2147024882;
  result = (int)COperationStatusTile::_CreateTileElement((DirectUI::Element **)this, a2, a3, a4);
  if ( result >= 0 )
    *((_DWORD *)this + 12) = a2;
  return result;
}
