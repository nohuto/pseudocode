/*
 * XREFs of ?_AddFromHKCR@CTaskEnumHKCR@@AAEXXZ @ 0x69936CC0
 * Callers:
 *     ?InternalResumeRT@CTaskEnumHKCR@@UAGJXZ @ 0x6996D710 (-InternalResumeRT@CTaskEnumHKCR@@UAGJXZ.c)
 * Callees:
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     StringLengthWorkerW_1 @ 0x699386D0 (StringLengthWorkerW_1.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __usercall CTaskEnumHKCR::_AddFromHKCR(int a1@<edi>)
{
  DWORD v2; // ebx
  int v3; // esi
  WCHAR *v4; // eax
  int v5; // ecx
  int v6; // esi
  _WORD *v7; // edx
  int v8; // edi
  __int16 v9; // ax
  WCHAR *v10; // ecx
  int v11; // edx
  WCHAR v12; // ax
  int v13; // ebx
  WCHAR *v14; // eax
  int v15; // ecx
  int v16; // edx
  char *v17; // edi
  WCHAR v18; // si
  _BYTE v19[12]; // [esp-8h] [ebp-648h]
  size_t *v20; // [esp+4h] [ebp-63Ch]
  wchar_t psz[2]; // [esp+8h] [ebp-638h] BYREF
  int v22; // [esp+Ch] [ebp-634h]
  PWSTR ppszType; // [esp+10h] [ebp-630h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-62Ch] BYREF
  PERCEIVEDFLAG pflag; // [esp+18h] [ebp-628h] BYREF
  PERCEIVED ptype; // [esp+1Ch] [ebp-624h] BYREF
  DWORD pcbData; // [esp+20h] [ebp-620h] BYREF
  unsigned __int16 v28[260]; // [esp+24h] [ebp-61Ch] BYREF
  WCHAR Name[260]; // [esp+22Ch] [ebp-414h] BYREF
  WCHAR SubKey[260]; // [esp+434h] [ebp-20Ch] BYREF
  int v31; // [esp+63Ch] [ebp-4h] BYREF

  v2 = 0;
  v3 = 0;
  pcbData = 0;
  v22 = 0;
  if ( !RegEnumKeyW(HKEY_CLASSES_ROOT, 0, Name, 0x104u) )
  {
    *(_DWORD *)&v19[4] = a1;
    while ( !v3 )
    {
      if ( IsFileExtension(Name) )
      {
        v22 = 1;
LABEL_5:
        *(_DWORD *)v19 = 472;
        qmemcpy(SubKey, L"SystemFileAssociations\\", 0x30u);
        memset(&SubKey[24], 0, *(size_t *)v19);
        v4 = SubKey;
        v5 = 260;
        while ( *v4 )
        {
          ++v4;
          if ( !--v5 )
            goto LABEL_15;
        }
        v6 = 2147483646;
        v7 = (_WORD *)&v31 - v5;
        v8 = -1044 - (-4 - 2 * v5);
        while ( v6 )
        {
          v9 = *(_WORD *)((char *)v7 + v8);
          if ( !v9 )
            break;
          *v7 = v9;
          --v6;
          ++v7;
          if ( !--v5 )
          {
            --v7;
            break;
          }
        }
        *v7 = 0;
LABEL_15:
        phkResult = 0;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult)
          && AssocGetPerceivedType(Name, &ptype, &pflag, &ppszType) >= 0 )
        {
          if ( ptype != PERCEIVED_TYPE_SYSTEM )
          {
            v10 = SubKey;
            v11 = 260;
            while ( v11 != -2147483386 )
            {
              v12 = *(WCHAR *)((char *)v10 + (char *)L"SystemFileAssociations\\" - (char *)SubKey);
              if ( !v12 )
                break;
              *v10++ = v12;
              if ( !--v11 )
              {
                --v10;
                break;
              }
            }
            *v10 = 0;
            if ( StringLengthWorkerW_1(psz, *(size_t *)&v19[4], v20) >= 0 )
            {
              v13 = 0;
              v14 = &SubKey[*(_DWORD *)psz];
              v15 = 260 - *(_DWORD *)psz;
              if ( *(_DWORD *)psz == 260 )
                goto LABEL_37;
              v16 = 2147483646;
              v17 = (char *)((char *)ppszType - (char *)v14);
              while ( v16 )
              {
                v18 = *(WCHAR *)((char *)v14 + (_DWORD)v17);
                if ( !v18 )
                  break;
                *v14 = v18;
                --v16;
                ++v14;
                if ( !--v15 )
                  goto LABEL_37;
              }
              if ( !v15 )
              {
LABEL_37:
                --v14;
                v13 = -2147024774;
              }
              *v14 = 0;
              if ( v13 >= 0 )
                RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult);
              v2 = pcbData;
            }
          }
          CoTaskMemFree(ppszType);
        }
        if ( phkResult )
        {
          RegCloseKey(phkResult);
          pcbData = 520;
          if ( !SHGetValueW(HKEY_CLASSES_ROOT, Name, 0, 0, SubKey, &pcbData) )
          {
            if ( SubKey[0] )
            {
              if ( StringCchPrintfW(v28, 0x104u, L"%s\\OpenWithProgids", Name) >= 0 )
                SKSetValueW(24577, v28, SubKey, 0, 0, 0);
            }
          }
        }
        v3 = v22;
      }
      pcbData = ++v2;
      if ( RegEnumKeyW(HKEY_CLASSES_ROOT, v2, Name, 0x104u) )
        return;
    }
    if ( Name[0] != 46 )
      return;
    goto LABEL_5;
  }
}
