/*
 * XREFs of ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z @ 0x18041E204
 * Callers:
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x18041DC94 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::_GetImageExtension(
        CPackageInstallStateStore *this,
        unsigned __int16 *a2,
        char *a3)
{
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v5; // r9
  unsigned int v6; // r8d
  unsigned __int16 *v7; // r10
  __int64 v8; // rbx
  __int64 result; // rax
  signed __int64 v10; // rcx
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rax

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = a2;
  while ( *v7 )
  {
    if ( *v7 != 32 )
    {
      if ( *v7 == 46 )
      {
        v5 = v4;
        v4 = &a2[v6];
        goto LABEL_8;
      }
      if ( *v7 != 47 && *v7 != 92 )
        goto LABEL_8;
    }
    v5 = 0LL;
    v4 = 0LL;
LABEL_8:
    ++v6;
    ++v7;
    if ( v6 >= 0x8000 )
      break;
  }
  v8 = 10LL;
  if ( v6 >= 0x8000
    || !v4
    || !v4[1]
    || (!v5 || !v5[1] || (*v4 = 0, result = StringCchCopyW(a3, 10LL, (char *)v5 + 2), *v4 = 46, (int)result < 0))
    && (result = StringCchCopyW(a3, 10LL, (char *)v4 + 2), (int)result < 0) )
  {
    v10 = (char *)L"img" - a3;
    do
    {
      if ( v8 == -2147483636 )
        break;
      v11 = *(_WORD *)&a3[v10];
      if ( !v11 )
        break;
      *(_WORD *)a3 = v11;
      a3 += 2;
      --v8;
    }
    while ( v8 );
    v12 = (unsigned __int16 *)(a3 - 2);
    if ( v8 )
      v12 = (unsigned __int16 *)a3;
    *v12 = 0;
    return v8 == 0 ? 0x8007007A : 0;
  }
  return result;
}
