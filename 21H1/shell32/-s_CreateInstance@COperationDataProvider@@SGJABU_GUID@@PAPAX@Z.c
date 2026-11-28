/*
 * XREFs of ?s_CreateInstance@COperationDataProvider@@SGJABU_GUID@@PAPAX@Z @ 0x69B2CE64
 * Callers:
 *     _SHELL32_CreateDefaultOperationDataProvider@8 @ 0x69AD46D0 (_SHELL32_CreateDefaultOperationDataProvider@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0COperationDataProvider@@AAE@XZ @ 0x69B1AF04 (--0COperationDataProvider@@AAE@XZ.c)
 *     ?QueryInterface@COperationDataProvider@@UAGJABU_GUID@@PAPAX@Z @ 0x69B20020 (-QueryInterface@COperationDataProvider@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@COperationDataProvider@@UAGKXZ @ 0x69B21040 (-Release@COperationDataProvider@@UAGKXZ.c)
 */

HRESULT __fastcall COperationDataProvider::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  COperationDataProvider *v4; // eax
  COperationDataProvider *v5; // esi
  HRESULT Interface; // edi

  v4 = (COperationDataProvider *)operator new(0x68u);
  v5 = 0;
  if ( v4 )
    v5 = COperationDataProvider::COperationDataProvider(v4);
  if ( !v5 )
    return -2147024882;
  Interface = COperationDataProvider::QueryInterface(v5, a1, a2);
  COperationDataProvider::Release(v5);
  return Interface;
}
