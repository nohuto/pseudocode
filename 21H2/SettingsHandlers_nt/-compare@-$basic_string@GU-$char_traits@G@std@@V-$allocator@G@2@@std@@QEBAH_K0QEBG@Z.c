/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0QEBG@Z @ 0x1800E5434
 * Callers:
 *     ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E0800 (-get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E0C80 (-get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1090 (-get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E14A0 (-get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1970 (-get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(char *a1, __int64 a2, unsigned __int64 a3, char *a4)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  signed __int64 v6; // rcx
  unsigned __int16 v7; // r10
  __int64 result; // rax

  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a4[2 * v4] );
  if ( *((_QWORD *)a1 + 2) < a3 )
    a3 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  v5 = a3;
  if ( v4 < a3 )
    v5 = v4;
  if ( v5 )
  {
    v6 = a1 - a4;
    while ( 1 )
    {
      v7 = *(_WORD *)&a4[v6];
      if ( v7 != *(_WORD *)a4 )
        break;
      a4 += 2;
      if ( !--v5 )
        goto LABEL_13;
    }
    result = v7 < *(_WORD *)a4 ? -1 : 1;
  }
  else
  {
LABEL_13:
    result = 0LL;
  }
  if ( !(_DWORD)result )
  {
    if ( a3 >= v4 )
      return a3 > v4;
    else
      return 0xFFFFFFFFLL;
  }
  return result;
}
