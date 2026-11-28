/*
 * XREFs of ?SetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180059380
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::SetValue(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        unsigned __int8 a2)
{
  const WCHAR *v2; // r8
  int v3; // eax
  const WCHAR *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  NTSTATUS v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = (const WCHAR *)*((_QWORD *)this + 31);
  v3 = a2;
  v4 = (const WCHAR *)*((_QWORD *)this + 30);
  Buffer = v3;
  v11 = v3;
  v5 = _RegSetKeyValue(HKEY_CURRENT_USER, v4, v2, 4u, (BYTE *)&v11, 4u);
  v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v5 <= 0 )
    v6 = v5;
  if ( (v6 & 0x80000000) != 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x471,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)v6);
  RtlPublishWnfStateData(WNF_ACC_EC_ENABLED, 0LL, &Buffer, 4u, 0LL);
  v7 = RtlPublishWnfStateData(WNF_INPT_SETTINGS_CHANGE, 0LL, 0LL, 0, 0LL) | 0x10000000;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34E,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v7);
    JUMPOUT(0x18005945ELL);
  }
  return v6;
}
