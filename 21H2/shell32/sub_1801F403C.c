/*
 * XREFs of sub_1801F403C @ 0x1801F403C
 * Callers:
 *     SHELL32_CDBurn_Erase @ 0x1802CBAD0 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     sub_1801ED050 @ 0x1801ED050 (sub_1801ED050.c)
 *     sub_1801EDC50 @ 0x1801EDC50 (sub_1801EDC50.c)
 *     sub_1801FA84C @ 0x1801FA84C (sub_1801FA84C.c)
 */

__int64 __fastcall sub_1801F403C(IPropertyBag **pData, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rdx

  result = sub_1801ED050((__int64)(pData + 10), a2);
  if ( (int)result >= 0 )
  {
    result = sub_1801EDC50((__int64)(pData + 9), v4);
    if ( (int)result >= 0 )
    {
      PSPropertyBag_WriteBOOL(pData[86], L"Erase", 1);
      PSPropertyBag_WriteBOOL(pData[86], L"FailSilently", 0);
      return sub_1801FA84C(pData);
    }
  }
  return result;
}
