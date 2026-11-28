/*
 * XREFs of ?LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ @ 0x1800D2FEC
 * Callers:
 *     ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800D3228 (-Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGK.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::LoadLocalizedChars(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  int ResourceStringById; // ebx
  unsigned __int16 **v4; // r8
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r8
  unsigned __int16 **v9; // r8
  unsigned __int16 **v10; // r8
  void *v11; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]

  pv = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_UH",
                         (unsigned __int16 **)&pv,
                         a3);
  if ( ResourceStringById < 0 )
    goto LABEL_10;
  word_180340772 = *(_WORD *)pv;
  CoTaskMemFree(pv);
  pv = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LH",
                         (unsigned __int16 **)&pv,
                         v4);
  if ( ResourceStringById < 0 )
    goto LABEL_10;
  word_180340774 = *(_WORD *)pv;
  CoTaskMemFree(pv);
  pv = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_UM",
                         (unsigned __int16 **)&pv,
                         v5);
  if ( ResourceStringById < 0 )
    goto LABEL_10;
  word_180340776 = *(_WORD *)pv;
  CoTaskMemFree(pv);
  pv = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LM",
                         (unsigned __int16 **)&pv,
                         v6);
  if ( ResourceStringById < 0 )
    goto LABEL_10;
  word_180340778 = *(_WORD *)pv;
  CoTaskMemFree(pv);
  pv = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LS",
                         (unsigned __int16 **)&pv,
                         v7);
  if ( ResourceStringById < 0 )
    goto LABEL_10;
  word_18034077A = *(_WORD *)pv;
  CoTaskMemFree(pv);
  pv = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LT",
                         (unsigned __int16 **)&pv,
                         v8);
  if ( ResourceStringById < 0 )
    goto LABEL_10;
  word_18034077C = *(_WORD *)pv;
  CoTaskMemFree(pv);
  pv = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LD",
                         (unsigned __int16 **)&pv,
                         v9);
  if ( ResourceStringById < 0
    || (word_18034077E = *(_WORD *)pv,
        CoTaskMemFree(pv),
        pv = 0LL,
        v14 = -1LL,
        v15 = -1LL,
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LY",
                               (unsigned __int16 **)&pv,
                               v10),
        ResourceStringById < 0) )
  {
LABEL_10:
    v11 = pv;
  }
  else
  {
    v11 = pv;
    word_180340780 = *(_WORD *)pv;
  }
  if ( v11 )
    CoTaskMemFree(v11);
  return (unsigned int)ResourceStringById;
}
