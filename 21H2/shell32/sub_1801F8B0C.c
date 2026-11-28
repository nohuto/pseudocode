/*
 * XREFs of sub_1801F8B0C @ 0x1801F8B0C
 * Callers:
 *     sub_1801EDF40 @ 0x1801EDF40 (sub_1801EDF40.c)
 * Callees:
 *     sub_1801FA84C @ 0x1801FA84C (sub_1801FA84C.c)
 */

__int64 __fastcall sub_1801F8B0C(IPropertyBag **pData)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1807055B0 )
  {
    SetForegroundWindow(qword_1807055B0);
  }
  else
  {
    PSPropertyBag_WriteBOOL(pData[86], L"Erase", 0);
    PSPropertyBag_WriteBOOL(pData[86], L"FailSilently", 0);
    return (unsigned int)sub_1801FA84C(pData);
  }
  return v2;
}
