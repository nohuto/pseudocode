/*
 * XREFs of ?GetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18005E1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CHighContrastActiveSetting::GetValue(
        SystemSettings::DataModel::CHighContrastActiveSetting *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF

  if ( !byte_18033CFBA && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  if ( (int)dword_18033D030 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)dword_18033D030);
  return HIBYTE(word_18033D05C);
}
