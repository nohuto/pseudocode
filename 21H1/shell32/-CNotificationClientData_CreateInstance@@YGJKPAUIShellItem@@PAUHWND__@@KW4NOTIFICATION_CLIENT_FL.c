/*
 * XREFs of ?CNotificationClientData_CreateInstance@@YGJKPAUIShellItem@@PAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJIABU_GUID@@PAPAX@Z @ 0x69AB3037
 * Callers:
 *     ?_GetDataSnapshot@CRegisteredClient@@AAEJABU_GUID@@PAPAX@Z @ 0x69AB4B18 (-_GetDataSnapshot@CRegisteredClient@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CNotificationClientData@@QAE@KPAUIShellItem@@PAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJI@Z @ 0x69AB2A61 (--0CNotificationClientData@@QAE@KPAUIShellItem@@PAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJI@Z.c)
 *     ?Release@CNotificationClientData@@UAGKXZ @ 0x69AB4110 (-Release@CNotificationClientData@@UAGKXZ.c)
 */

int __fastcall CNotificationClientData_CreateInstance(
        int a1,
        void *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        void **ppv)
{
  _DWORD *v11; // esi
  _DWORD *v12; // eax
  HRESULT v13; // edi

  v11 = 0;
  *ppv = 0;
  v12 = operator new(0x2Cu);
  if ( v12 )
    v11 = CNotificationClientData::CNotificationClientData(v12, a1, a2, a3, a4, a5, a6, a7, a8);
  if ( !v11 )
    return -2147024882;
  v13 = QISearch(
          v11,
          &`CNotificationClientData::QueryInterface'::`2'::qit,
          &_GUID_a065f92a_d9d3_4c99_b8b2_f20a2585a93c,
          ppv);
  CNotificationClientData::Release((CNotificationClientData *)v11);
  return v13;
}
