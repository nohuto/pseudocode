/*
 * XREFs of ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x18009FD00
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180092584 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009D6EC (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x18009FB8C (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues(
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting *this,
        _QWORD **a2)
{
  __int64 result; // rax
  _QWORD *v4; // rbx
  unsigned __int16 **v5; // r8

  result = 0LL;
  if ( !*a2 )
    ATL::AtlThrowImpl(-2147467259);
  v4 = (_QWORD *)**a2;
  do
  {
    if ( !v4 )
      break;
    v5 = (unsigned __int16 **)v4[2];
    v4 = (_QWORD *)*v4;
    result = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(this, 0LL, v5, 0LL);
  }
  while ( (int)result >= 0 );
  return result;
}
