/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004D670
 * Callers:
 *     PathRelativePathToW @ 0x180003F70 (PathRelativePathToW.c)
 *     GetGeoInfoW @ 0x18000F700 (GetGeoInfoW.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetFinalPathNameByHandleW @ 0x18004C9B0 (GetFinalPathNameByHandleW.c)
 *     IsValidCodePage @ 0x18004CE50 (IsValidCodePage.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006F7DC (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ??0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z @ 0x1800A4F88 (--0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B0718 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 *     StrCatBuffW @ 0x1800E5BB0 (StrCatBuffW.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800E7204 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800E7914 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     GetConstructedLanguageName @ 0x1800EB3D4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800EB5B8 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800EB7E4 (GetConstructedRegionName.c)
 *     SetUserOverrideSparse @ 0x1800EE0C4 (SetUserOverrideSparse.c)
 *     CreateTransientSpecificChain @ 0x1800F2C64 (CreateTransientSpecificChain.c)
 *     GetCodePageDLLPathName @ 0x1800F6484 (GetCodePageDLLPathName.c)
 *     GetNTFileName @ 0x1800F65DC (GetNTFileName.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800FA1C0 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  signed int v5; // r9d
  __int64 v7; // rcx
  unsigned __int16 *i; // rax
  __int64 v9; // r8
  unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  char *v13; // r11
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax

  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
    goto LABEL_19;
  v7 = a2;
  for ( i = a1; v7; --v7 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v5 = v7 == 0 ? 0x80070057 : 0;
  if ( v7 )
    v9 = a2 - v7;
  else
LABEL_19:
    v9 = 0LL;
  if ( v5 >= 0 )
  {
    v10 = &a1[v9];
    v11 = a2 - v9;
    if ( a2 != v9 )
    {
      v12 = 2147483646LL;
      v13 = (char *)(a3 - (char *)v10);
      do
      {
        if ( !v12 )
          break;
        v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
        if ( !v14 )
          break;
        *v10 = v14;
        --v12;
        ++v10;
        --v11;
      }
      while ( v11 );
    }
    v15 = v10 - 1;
    if ( v11 )
      v15 = v10;
    v5 = v11 == 0 ? 0x8007007A : 0;
    *v15 = 0;
  }
  return (unsigned int)v5;
}
