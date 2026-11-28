/*
 * XREFs of ?s_CreateInstance@CConfirmationInterrupt@@SGJPBUCONFIRMOP@@ABU_GUID@@PAPAX@Z @ 0x69BD68AA
 * Callers:
 *     _SHELL32_CreateConfirmationInterrupt@12 @ 0x69AD4680 (_SHELL32_CreateConfirmationInterrupt@12.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CConfirmationInterrupt@@AAE@XZ @ 0x69BD0E96 (--0CConfirmationInterrupt@@AAE@XZ.c)
 *     ?Release@CConfirmationInterrupt@@UAGKXZ @ 0x69BD2F20 (-Release@CConfirmationInterrupt@@UAGKXZ.c)
 *     ?_Initialize@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD52FA (-_Initialize@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z.c)
 */

int __userpurge CConfirmationInterrupt::s_CreateInstance@<eax>(
        const IID *a1@<edx>,
        const struct CONFIRMOP *a2@<ecx>,
        void **ppv,
        const struct _GUID *a4,
        void **a5)
{
  LPVOID *v5; // esi
  CConfirmationInterrupt *v7; // eax
  int v8; // edi

  v5 = 0;
  *ppv = 0;
  v7 = (CConfirmationInterrupt *)operator new(0x44u);
  if ( v7 )
    v5 = (LPVOID *)CConfirmationInterrupt::CConfirmationInterrupt(v7);
  if ( !v5 )
    return -2147024882;
  v8 = (int)CConfirmationInterrupt::_Initialize(v5, a2);
  if ( v8 >= 0 )
    v8 = QISearch(v5, &`CConfirmationInterrupt::QueryInterface'::`2'::qit, a1, ppv);
  CConfirmationInterrupt::Release((CConfirmationInterrupt *)v5);
  return v8;
}
