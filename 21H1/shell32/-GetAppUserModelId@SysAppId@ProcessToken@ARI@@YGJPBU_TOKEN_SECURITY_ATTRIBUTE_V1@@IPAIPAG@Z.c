/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z @ 0x69CEB087
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x69CEB3AD (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 * Callees:
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z @ 0x69CEB2FB (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z.c)
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z @ 0x69CEB36E (-GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@.c)
 */

int __userpurge ARI::ProcessToken::SysAppId::GetAppUserModelId@<eax>(
        unsigned int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned int a3@<esi>,
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a5,
        unsigned int a6,
        unsigned int *a7,
        unsigned __int16 *a8)
{
  int result; // eax
  int v10; // ebx
  int v11; // esi
  unsigned int v12; // [esp-4h] [ebp-18h]
  unsigned int v13; // [esp+0h] [ebp-14h]
  unsigned int *v14; // [esp+0h] [ebp-14h]
  unsigned int *v15; // [esp+0h] [ebp-14h]
  unsigned int *v16; // [esp+4h] [ebp-10h]
  unsigned __int16 *v17; // [esp+4h] [ebp-10h]
  unsigned __int16 *v18; // [esp+4h] [ebp-10h]
  int v19; // [esp+Ch] [ebp-8h] BYREF
  int v20; // [esp+10h] [ebp-4h] BYREF

  result = ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
             (ARI::ProcessToken::SysAppId *)&v20,
             0,
             v13,
             v16,
             a2);
  if ( result == 122 )
  {
    result = ARI::ProcessToken::SysAppId::GetPackageFamilyName((ARI::ProcessToken::SysAppId *)&v19, a5, a3, v14, v17);
    v10 = v20;
    if ( result == 122 )
      goto LABEL_6;
    if ( result )
      return result;
    if ( a1 < v19 + v20 )
    {
LABEL_6:
      result = 122;
      *(_DWORD *)this = v19 + v20;
    }
    else
    {
      v11 = v19 - 1;
      *(&a5->Name.Length + v11) = 33;
      ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
        (ARI::ProcessToken::SysAppId *)&v19,
        (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(&a5->Name.MaximumLength + v11),
        v12,
        v15,
        v18);
      *(_DWORD *)this = v11 + v10 + 1;
      return 0;
    }
  }
  return result;
}
