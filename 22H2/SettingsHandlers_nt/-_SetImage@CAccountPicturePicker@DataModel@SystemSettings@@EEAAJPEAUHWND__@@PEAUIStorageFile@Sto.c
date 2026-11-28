/*
 * XREFs of ?_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18016CE30
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z @ 0x180169F4C (-_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z.c)
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18016A054 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 *     ??$_Notify@V_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@Z @ 0x18016F910 (--$_Notify@V_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@-$CSingletonHelper@W4AccountImageEvent@D.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPicturePicker::_SetImage(
        SystemSettings::DataModel::CAccountPicturePicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  SystemSettings::DataModel::CAccountImageSingleton *v5; // rcx
  __int64 v6; // rcx
  signed int v7; // ebx
  SystemSettings::DataModel::CAccountImageSingleton *v8; // rcx
  int v10; // [rsp+20h] [rbp-20h] BYREF
  int *v11; // [rsp+28h] [rbp-18h] BYREF
  int **v12; // [rsp+30h] [rbp-10h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF

  v13 = 0;
  v11 = &v13;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
    this,
    &v11);
  v7 = SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(v5, a2, a3);
  if ( v7 < 0 )
  {
    LODWORD(v11) = 1;
    v12 = &v11;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
      v6,
      &v12);
    SystemSettings::DataModel::CAccountImageSingleton::_ShowError(v8, a2, v7);
  }
  else
  {
    v10 = 2;
    v11 = &v10;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
      v6,
      &v11);
  }
  return (unsigned int)v7;
}
