/*
 * XREFs of ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z @ 0x100AC52B
 * Callers:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z @ 0x100AC49E (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

int __userpurge ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        ARI::ProcessToken::SysAppId *this,
        struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned __int16 *a7)
{
  int v7; // esi
  int v8; // edi
  int result; // eax
  int v10; // edi
  size_t v11; // [esp-4h] [ebp-Ch]

  v7 = *(_DWORD *)(a2 + 20);
  v8 = *(unsigned __int16 *)(v7 + 8) >> 1;
  *(_DWORD *)this = v8 + 1;
  if ( a1 < v8 + 1 )
    return 122;
  v10 = 2 * v8;
  LODWORD(v11) = v10;
  memcpy(a4, *(const void **)(v7 + 12), v11);
  result = 0;
  *(USHORT *)((char *)&a4->Name.Length + v10) = 0;
  return result;
}
