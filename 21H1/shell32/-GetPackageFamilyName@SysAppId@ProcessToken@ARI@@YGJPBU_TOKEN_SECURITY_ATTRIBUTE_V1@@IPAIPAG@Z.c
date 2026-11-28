/*
 * XREFs of ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z @ 0x69CEB2FB
 * Callers:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z @ 0x69CEB087 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __userpurge ARI::ProcessToken::SysAppId::GetPackageFamilyName@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        ARI::ProcessToken::SysAppId *this,
        struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned __int16 *a7)
{
  unsigned __int16 *v7; // ebx
  int v9; // esi
  wchar_t *v10; // eax
  int v11; // ecx
  int v12; // edx
  const void *v13; // esi
  int v15; // edi
  size_t v16; // [esp-4h] [ebp-14h]
  int v17; // [esp+Ch] [ebp-4h]

  v7 = *(unsigned __int16 **)(a2 + 20);
  v9 = *v7 >> 1;
  v10 = _wcschr(*((const wchar_t **)v7 + 1), 0x5Fu);
  v11 = *((_DWORD *)v7 + 1);
  v12 = ((int)v10 - v11 + 2) >> 1;
  v13 = (const void *)(v11 + 2 * (v9 - 13));
  v17 = v12;
  *(_DWORD *)this = v12 + 14;
  if ( a1 < v12 + 14 )
    return 122;
  v15 = 2 * v12;
  LODWORD(v16) = 2 * v12;
  memcpy(a4, *((const void **)v7 + 1), v16);
  qmemcpy((char *)a4 + v15, v13, 0x1Au);
  *(&a4[1].Name.MaximumLength + v17) = 0;
  return 0;
}
