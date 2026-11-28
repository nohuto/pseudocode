/*
 * XREFs of ?_CreateElement@CAssocList@@AAEJABUASSOCIATIONELEMENT@@KPAPAUIAssociationElement@@@Z @ 0x698FD4AF
 * Callers:
 *     ?SetElements@CAssocList@@QAEJPBUASSOCIATIONELEMENT@@KK@Z @ 0x698FD43E (-SetElements@CAssocList@@QAEJPBUASSOCIATIONELEMENT@@KK@Z.c)
 * Callees:
 *     ?AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x698FDD64 (-AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z.c)
 *     _AssocElemCreateForKey2@20 @ 0x69A727D6 (_AssocElemCreateForKey2@20.c)
 */

int __thiscall CAssocList::_CreateElement(
        CAssocList *this,
        const struct ASSOCIATIONELEMENT *a2,
        struct _GUID *a3,
        struct IAssociationElement **a4)
{
  int result; // eax
  ASSOCCLASS ac; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  void **v7; // [esp+4h] [ebp-8h]

  result = -2147023728;
  *a4 = 0;
  ac = a2->ac;
  switch ( a2->ac )
  {
    case ASSOCCLASS_SHELL_KEY:
      if ( a2->hkClass )
        result = AssocElemCreateForKey2(&CLSID_AssocSystemElement, a3, ac, a4);
      break;
    case ASSOCCLASS_PROGID_KEY:
      if ( a2->hkClass )
        result = AssocElemCreateForKey2(&CLSID_AssocProgidElement, a3, ac, a4);
      break;
    case ASSOCCLASS_PROGID_STR:
      if ( a2->pszClass )
        goto LABEL_6;
      break;
    case ASSOCCLASS_CLSID_KEY:
      if ( a2->hkClass )
        result = AssocElemCreateForKey2(&CLSID_AssocClsidElement, a3, ac, a4);
      break;
    case ASSOCCLASS_CLSID_STR:
      if ( a2->pszClass )
        goto LABEL_6;
      break;
    case ASSOCCLASS_APP_KEY:
      if ( a2->hkClass )
        result = AssocElemCreateForKey2(&CLSID_AssocApplicationElement, a3, ac, a4);
      break;
    case ASSOCCLASS_APP_STR:
      if ( a2->pszClass )
        goto LABEL_6;
      break;
    case ASSOCCLASS_SYSTEM_STR:
      if ( a2->pszClass )
        goto LABEL_6;
      break;
    case ASSOCCLASS_FOLDER:
    case ASSOCCLASS_STAR:
      goto LABEL_6;
    case ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR:
      if ( a2->pszClass )
      {
        CompareStringOrdinal(a2->pszClass, -1, L"AllSyncRootObjects", -1, 1);
        result = AssocElemCreateForClass2(
                   a3,
                   (const unsigned __int16 *)&_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (unsigned int)a4,
                   v6,
                   v7);
      }
      break;
    case ASSOCCLASS_STAR|ASSOCCLASS_PROGID_STR:
      if ( a2->pszClass )
LABEL_6:
        result = AssocElemCreateForClass2(
                   a3,
                   (const unsigned __int16 *)&_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (unsigned int)a4,
                   v6,
                   v7);
      break;
    default:
      result = -2147418113;
      break;
  }
  return result;
}
