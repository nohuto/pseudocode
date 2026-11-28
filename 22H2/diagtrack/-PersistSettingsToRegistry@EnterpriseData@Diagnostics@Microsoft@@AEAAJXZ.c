/*
 * XREFs of ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AEB64
 * Callers:
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF1FC (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800D23DC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800D23DC.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E8244 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E8244.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::PersistSettingsToRegistry(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v1; // r9
  int v3; // edi
  __int64 v4; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int128 v11; // [rsp+38h] [rbp-D0h]
  __int128 v12; // [rsp+48h] [rbp-C0h]
  __int128 v13; // [rsp+58h] [rbp-B0h]
  __m128i v14; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v15; // [rsp+78h] [rbp-90h] BYREF
  int v16[4]; // [rsp+88h] [rbp-80h] BYREF
  int v17[4]; // [rsp+98h] [rbp-70h] BYREF
  int v18[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v19[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v20[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v21[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v22[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v23[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v24[4]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  v1 = *((_QWORD *)this + 111);
  v14 = *(__m128i *)&off_1802E5E28;
  v15 = *(__m128i *)&off_1802E5E58;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, &v15, &v14, v1, 0);
  if ( v3 < 0 )
  {
    v4 = 297LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v6 = (_QWORD *)((char *)this + 896);
  if ( *((_QWORD *)this + 115) >= 8uLL )
    v6 = (_QWORD *)*v6;
  *((_QWORD *)&v11 + 1) = *((_QWORD *)this + 114);
  *(_QWORD *)&v11 = v6;
  *(_OWORD *)v16 = v11;
  *(_OWORD *)v17 = *(_OWORD *)&off_1802E5E08;
  *(_OWORD *)v18 = *(_OWORD *)&off_1802E5E58;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int64)v18,
         (__m128i *)v17,
         (__int64)v16,
         0);
  if ( v3 < 0 )
  {
    v4 = 299LL;
    goto LABEL_3;
  }
  v7 = (_QWORD *)((char *)this + 960);
  if ( *((_QWORD *)this + 123) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *((_QWORD *)&v12 + 1) = *((_QWORD *)this + 122);
  *(_QWORD *)&v12 = v7;
  *(_OWORD *)v19 = v12;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802E5E18;
  *(_OWORD *)v21 = *(_OWORD *)&off_1802E5E58;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int64)v21,
         (__m128i *)v20,
         (__int64)v19,
         0);
  if ( v3 < 0 )
  {
    v4 = 301LL;
    goto LABEL_3;
  }
  v8 = (_QWORD *)((char *)this + 992);
  if ( *((_QWORD *)this + 127) >= 8uLL )
    v8 = (_QWORD *)*v8;
  *((_QWORD *)&v13 + 1) = *((_QWORD *)this + 126);
  *(_QWORD *)&v13 = v8;
  *(_OWORD *)v22 = v13;
  *(_OWORD *)v23 = *(_OWORD *)&off_1802E5DE8;
  *(_OWORD *)v24 = *(_OWORD *)&off_1802E5E58;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int64)v24,
         (__m128i *)v23,
         (__int64)v22,
         0);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
