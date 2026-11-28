/*
 * XREFs of ?CreateChangeRecordArray@@YGJPAUIItemStore@@PAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@ABU_GUID@@PAPAX@Z @ 0x69C280D8
 * Callers:
 *     ?_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z @ 0x69C2BE0D (-_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z.c)
 *     ?_PushBatchToView@CFilterTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x69C2BEEB (-_PushBatchToView@CFilterTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CChangeRecordArray@@QAE@PAUIItemStore@@PAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@@Z @ 0x69C27580 (--0CChangeRecordArray@@QAE@PAUIItemStore@@PAV-$CDSA@UtagITEM_CHANGE_RECORD@@@@@Z.c)
 *     ?Release@CChangeRecordArray@@UAGKXZ @ 0x69C29900 (-Release@CChangeRecordArray@@UAGKXZ.c)
 */

HRESULT __fastcall CreateChangeRecordArray(void *a1, int *a2, int a3, void **ppv)
{
  _DWORD *v4; // esi
  HRESULT v5; // edi
  _DWORD *v6; // eax

  v4 = 0;
  v5 = -2147024882;
  *ppv = 0;
  v6 = operator new(0x10u);
  if ( v6 )
    v4 = CChangeRecordArray::CChangeRecordArray(v6, a1, a2);
  if ( v4 )
  {
    v5 = QISearch(v4, &`CChangeRecordArray::QueryInterface'::`2'::qit, &_GUID_8550419b_ac9d_4dc8_8019_534fdc3e86ce, ppv);
    CChangeRecordArray::Release((CChangeRecordArray *)v4);
  }
  return v5;
}
