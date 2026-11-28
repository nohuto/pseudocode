/*
 * XREFs of ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x10309096
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x10310973 (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CMultipleValues@@QAE@XZ @ 0x10307FB3 (--0CMultipleValues@@QAE@XZ.c)
 *     ?InitValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x1030CE90 (-InitValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UAGKXZ @ 0x1030EA90 (-Release@CMultipleValues@@UAGKXZ.c)
 */

HRESULT __userpurge CMultipleValues_CreateInstance@<eax>(
        const void *a1@<edx>,
        PROPVARIANT *a2@<ecx>,
        const struct tagPROPVARIANT *a3,
        struct _tagpropertykey *ppv,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT inited; // esi
  CMultipleValues *v8; // eax
  CMultipleValues *v9; // ebx

  inited = 0;
  ppv->fmtid.Data1 = 0;
  v8 = (CMultipleValues *)operator new(0x38u);
  if ( v8 )
    v9 = CMultipleValues::CMultipleValues(v8);
  else
    v9 = 0;
  if ( !v9 )
    return -2147024882;
  if ( a2 )
    inited = CMultipleValues::InitValue(v9, a2);
  if ( inited >= 0 )
  {
    qmemcpy((char *)v9 + 8, a1, 0x14u);
    inited = QISearch(
               v9,
               &`CMultipleValues::QueryInterface'::`2'::qit,
               &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
               (void **)ppv);
  }
  CMultipleValues::Release(v9);
  return inited;
}
