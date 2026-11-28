/*
 * XREFs of ?NotifySettingsEndpointDownloaded@EnterpriseData@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x1801AEA40
 * Callers:
 *     <none>
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E8244 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E8244.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::NotifySettingsEndpointDownloaded(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 result; // rax
  __int128 v8; // xmm1
  __int64 v9; // r9
  __int128 v10; // [rsp+38h] [rbp-9h] BYREF
  __int128 v11; // [rsp+48h] [rbp+7h] BYREF
  __int128 v12; // [rsp+58h] [rbp+17h] BYREF
  __int128 v13; // [rsp+68h] [rbp+27h] BYREF
  int v14[4]; // [rsp+78h] [rbp+37h] BYREF
  int v15[4]; // [rsp+88h] [rbp+47h] BYREF

  v11 = *a2;
  v10 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner;
  result = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v10);
  if ( !(_DWORD)result )
  {
    v8 = *a3;
    v12 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
    v13 = v8;
    result = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v13, (__int64 *)&v12);
    if ( !(_DWORD)result )
    {
      _InterlockedExchange64((volatile __int64 *)(a1 + 872), a4);
      v9 = *(_QWORD *)(a1 + 872);
      *(_OWORD *)v14 = *(_OWORD *)&off_1802E5E38;
      *(_OWORD *)v15 = *(_OWORD *)&off_1802E5E58;
      return Microsoft::Diagnostics::Utils::Registry::SetQword(
               HKEY_LOCAL_MACHINE,
               (__m128i *)v15,
               (__m128i *)v14,
               v9,
               0);
    }
  }
  return result;
}
