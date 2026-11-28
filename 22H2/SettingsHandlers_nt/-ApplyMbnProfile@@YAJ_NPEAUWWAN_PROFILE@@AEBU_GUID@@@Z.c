/*
 * XREFs of ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800A2C3C
 * Callers:
 *     ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18009897C (-SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180098AB0 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009B164 (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x180099B88 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x1801ED5F4 (-UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z.c)
 *     WwanProfileGenerateXml @ 0x1801F1374 (WwanProfileGenerateXml.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplyMbnProfile(char a1, struct WWAN_PROFILE *a2, struct _GUID *a3)
{
  int Xml; // eax
  signed int updated; // ebx
  _OWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h]

  if ( !a1 )
    *((_DWORD *)a2 + 803) = 1;
  Xml = WwanProfileGenerateXml((OLECHAR *)a2);
  updated = (unsigned __int16)Xml | 0x80070000;
  if ( Xml <= 0 )
    updated = Xml;
  if ( !a1 )
    *((_DWORD *)a2 + 803) = 0;
  if ( updated >= 0 )
  {
    memset(v9, 0, sizeof(v9));
    v10 = 0LL;
    updated = CMbnApiUtil::UpdateProfile((CMbnApiUtil *)v9, a3, (const unsigned __int16 *)a2, 0LL);
    CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v9);
  }
  return (unsigned int)updated;
}
