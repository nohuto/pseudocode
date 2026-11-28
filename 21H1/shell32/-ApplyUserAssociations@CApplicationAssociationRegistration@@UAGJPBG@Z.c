/*
 * XREFs of ?ApplyUserAssociations@CApplicationAssociationRegistration@@UAGJPBG@Z @ 0x69ABFEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

void *__stdcall CApplicationAssociationRegistration::ApplyUserAssociations(
        CApplicationAssociationRegistration *this,
        LPCWSTR pszFile)
{
  int v2; // edx
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  IStream *ppstm[5]; // [esp+10h] [ebp-14h] BYREF

  ppstm[0] = 0;
  ppstm[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppstm);
  v3 = (void *)SHCreateStreamOnFileEx(pszFile, 0, 0, 0, 0, ppstm);
  if ( (int)v3 >= 0 && (LOBYTE(v2) = 0, v3 = (void *)ApplyDefaultAssociationsXml(ppstm[0], v2, 0), (int)v3 >= 0) )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v3,
      v5,
      v6,
      v7);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppstm);
  return v3;
}
