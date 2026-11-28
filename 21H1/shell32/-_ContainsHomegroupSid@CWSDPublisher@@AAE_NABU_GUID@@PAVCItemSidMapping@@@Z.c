/*
 * XREFs of ?_ContainsHomegroupSid@CWSDPublisher@@AAE_NABU_GUID@@PAVCItemSidMapping@@@Z @ 0x69B8DF79
 * Callers:
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8FA99 (-_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescr.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindString@CSimpleEnumString@@QAE_NPBG@Z @ 0x69B89C0F (-FindString@CSimpleEnumString@@QAE_NPBG@Z.c)
 *     ?GetHomeGroupSID@@YGJABU_GUID@@PAPAG@Z @ 0x69CEC7CF (-GetHomeGroupSID@@YGJABU_GUID@@PAPAG@Z.c)
 */

bool __thiscall CWSDPublisher::_ContainsHomegroupSid(
        CWSDPublisher *this,
        const struct _GUID *a2,
        CSimpleEnumString **a3)
{
  bool String; // bl
  const struct _GUID *v5; // [esp+0h] [ebp-10h]
  unsigned __int16 **v6; // [esp+4h] [ebp-Ch]
  unsigned __int16 *pv; // [esp+8h] [ebp-8h]

  String = 0;
  if ( GetHomeGroupSID(v5, v6) >= 0 )
  {
    String = CSimpleEnumString::FindString(a3[2], pv);
    CoTaskMemFree(pv);
  }
  return String;
}
