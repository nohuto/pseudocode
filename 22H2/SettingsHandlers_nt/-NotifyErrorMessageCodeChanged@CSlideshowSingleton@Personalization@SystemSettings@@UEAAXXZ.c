/*
 * XREFs of ?NotifyErrorMessageCodeChanged@CSlideshowSingleton@Personalization@SystemSettings@@UEAAXXZ @ 0x180131830
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_151997882266f397ef717a09f47eb780_@@@Z @ 0x180131D10 (--$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::NotifyErrorMessageCodeChanged(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  int *v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 5;
  v2 = &v1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_151997882266f397ef717a09f47eb780_>(
    (char *)this - 168,
    &v2);
}
