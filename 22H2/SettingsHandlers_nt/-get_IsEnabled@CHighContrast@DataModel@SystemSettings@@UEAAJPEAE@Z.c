/*
 * XREFs of ?get_IsEnabled@CHighContrast@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18005DE30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrast::get_IsEnabled(
        SystemSettings::DataModel::CHighContrast *this,
        unsigned __int8 *a2)
{
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwindex; // [rsp+50h] [rbp+18h] BYREF

  if ( !byte_18033CFBA && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  v3 = (unsigned int)dword_18033D030;
  if ( (int)dword_18033D030 >= 0 )
  {
    *a2 = HIBYTE(word_18033D05C);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x350,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)dword_18033D030);
    return v3;
  }
}
