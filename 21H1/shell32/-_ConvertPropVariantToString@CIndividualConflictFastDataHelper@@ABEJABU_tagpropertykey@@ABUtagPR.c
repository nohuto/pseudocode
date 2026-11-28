/*
 * XREFs of ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@ABEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PAPAG@Z @ 0x69C33DEA
 * Callers:
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C30E50 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C30EBA (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C31146 (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C311AF (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
        void **this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        enum PROPDESC_FORMAT_FLAGS a4,
        unsigned __int16 **a5)
{
  void *v5; // esi
  void *v6; // eax
  int v7; // edi
  int (__thiscall *v8)(_DWORD, void *, const struct _tagpropertykey *, const struct tagPROPVARIANT *, enum PROPDESC_FORMAT_FLAGS, void **); // edi
  unsigned __int16 *v9; // ecx
  void *v11; // [esp+10h] [ebp-20h]
  void *v12; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v5 = 0;
  *a5 = 0;
  v6 = *this;
  v11 = *this;
  if ( !*this )
    return -2147467261;
  v12 = 0;
  v13 = 0;
  v8 = *(int (__thiscall **)(_DWORD, void *, const struct _tagpropertykey *, const struct tagPROPVARIANT *, enum PROPDESC_FORMAT_FLAGS, void **))(*(_DWORD *)v6 + 32);
  CoTaskMemFree(0);
  v7 = v8(v8, v11, a2, a3, a4, &v12);
  if ( v7 < 0 )
  {
    v5 = v12;
  }
  else
  {
    v9 = (unsigned __int16 *)v12;
    v12 = 0;
    *a5 = v9;
  }
  v13 = 1;
  CoTaskMemFree(v5);
  return v7;
}
