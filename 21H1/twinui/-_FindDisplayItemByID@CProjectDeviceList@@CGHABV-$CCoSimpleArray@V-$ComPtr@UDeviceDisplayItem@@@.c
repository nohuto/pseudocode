/*
 * XREFs of ?_FindDisplayItemByID@CProjectDeviceList@@CGHABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PBG@Z @ 0x10406DFA
 * Callers:
 *     _lambda_57f03db8de12795e8875c89362a5f55f_::operator() @ 0x10153A94 (_lambda_57f03db8de12795e8875c89362a5f55f_--operator().c)
 * Callees:
 *     <none>
 */

int __fastcall CProjectDeviceList::_FindDisplayItemByID(_DWORD *a1, const WCHAR *a2)
{
  int v3; // esi
  int v4; // edi
  const WCHAR *v6; // [esp+Ch] [ebp-4h]

  v6 = a2;
  v3 = 0;
  v4 = -1;
  if ( a1[1] )
  {
    while ( CompareStringOrdinal((LPCWCH)(*(_DWORD *)(*a1 + 4 * v3) + 16), -1, a2, -1, 1) != 2 )
    {
      a2 = v6;
      if ( (unsigned int)++v3 >= a1[1] )
        return v4;
    }
    return v3;
  }
  return v4;
}
