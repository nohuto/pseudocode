/*
 * XREFs of ??$_VectorGetMany@U?$IVectorView_impl@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVectorView_impl@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PAI@Z @ 0x102008CA
 * Callers:
 *     ?GetMany@?$IVector_impl@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@UAGJIIPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@4@PAI@Z @ 0x102016E0 (-GetMany@-$IVector_impl@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$_Cleanup@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@I@Detail@Collections@Foundation@Windows@@YGXQAPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@3@I@Z @ 0x102007DF (--$_Cleanup@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@I@Detail@Co.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1>,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>(
        int a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int *a5)
{
  unsigned int v5; // edi
  int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v11; // ebx
  void *v12; // edx
  size_t v13; // [esp-4h] [ebp-20h]
  char *v15; // [esp+10h] [ebp-Ch]
  unsigned int v16; // [esp+14h] [ebp-8h] BYREF
  unsigned int v17; // [esp+18h] [ebp-4h]

  v5 = 0;
  LODWORD(v13) = 4 * a3;
  v17 = a2;
  v16 = 0;
  memset(a4, 0, v13);
  *a5 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 28))(
         *(_DWORD *)(*(_DWORD *)a1 + 28),
         a1,
         &v16);
  if ( v7 < 0 )
    goto LABEL_4;
  v8 = v16;
  v9 = v17;
  if ( v17 > v16 )
  {
    v7 = -2147483637;
LABEL_4:
    Windows::Foundation::Collections::Detail::_Cleanup<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest,unsigned int>(
      (int)a4,
      v5);
    return v7;
  }
  v11 = 0;
  if ( a3 )
  {
    v12 = a4;
    v15 = a4;
    while ( v9 < v8 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int, void *))(*(_DWORD *)a1 + 24))(
             *(_DWORD *)(*(_DWORD *)a1 + 24),
             a1,
             v9,
             v12);
      if ( v7 < 0 )
        goto LABEL_4;
      ++v5;
      ++v11;
      v9 = v17 + 1;
      v12 = v15 + 4;
      ++v17;
      v15 += 4;
      if ( v11 >= a3 )
        break;
      v8 = v16;
    }
  }
  *a5 = v11;
  return v7;
}
