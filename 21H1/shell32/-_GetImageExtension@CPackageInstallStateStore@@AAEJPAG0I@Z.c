/*
 * XREFs of ?_GetImageExtension@CPackageInstallStateStore@@AAEJPAG0I@Z @ 0x69BE0560
 * Callers:
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AAEJPAUIPropertyStore@@PBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE010A (-_CreateTemporaryImages@CPackageInstallStateStore@@AAEJPAUIPropertyStore@@PBGW4__MIDL_IWindowsSt.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CPackageInstallStateStore::_GetImageExtension(
        CPackageInstallStateStore *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned __int16 *v5; // edi
  unsigned __int16 *v6; // ebx
  unsigned int i; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned __int16 *v12; // esi
  unsigned __int16 *v13; // eax
  unsigned __int16 *v14; // ebx
  int v15; // ecx
  int v16; // ecx
  unsigned __int16 v17; // ax
  unsigned int v19; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-Ch]

  v5 = 0;
  v6 = 0;
  for ( i = 0; i < 0x8000; ++i )
  {
    v8 = *a2;
    if ( !(_WORD)v8 )
      break;
    v9 = v8 - 32;
    if ( v9 )
    {
      v10 = v9 - 14;
      if ( !v10 )
      {
        v6 = v5;
        v5 = a2;
        goto LABEL_8;
      }
      v11 = v10 - 1;
      if ( v11 && v11 != 45 )
        goto LABEL_8;
    }
    v6 = 0;
    v5 = 0;
LABEL_8:
    ++a2;
  }
  v12 = a3;
  if ( i >= 0x8000 || !v5 || (v13 = v5 + 1, !v5[1]) )
  {
LABEL_17:
    v16 = 10;
    do
    {
      if ( v16 == -2147483636 )
        break;
      v17 = *(unsigned __int16 *)((char *)v12 + (char *)L"img" - (char *)a3);
      if ( !v17 )
        break;
      *v12++ = v17;
      --v16;
    }
    while ( v16 );
    if ( !v16 )
      --v12;
    *v12 = 0;
    return v16 != 0 ? 0 : -2147024774;
  }
  if ( !v6 || (v14 = v6 + 1, !*v14) )
  {
LABEL_16:
    v15 = StringCchCopyW(10, (char *)a3, v13, v19, v20);
    if ( v15 >= 0 )
      return v15;
    goto LABEL_17;
  }
  *v5 = 0;
  v15 = StringCchCopyW(10, (char *)a3, v14, v19, v20);
  *v5 = 46;
  if ( v15 < 0 )
  {
    v13 = v5 + 1;
    goto LABEL_16;
  }
  return v15;
}
