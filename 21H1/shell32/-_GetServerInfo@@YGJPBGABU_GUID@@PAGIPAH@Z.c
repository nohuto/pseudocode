/*
 * XREFs of ?_GetServerInfo@@YGJPBGABU_GUID@@PAGIPAH@Z @ 0x69935400
 * Callers:
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     ?ApphelpHookCOM@@YGXABU_GUID@@0PAPAX@Z @ 0x69966882 (-ApphelpHookCOM@@YGXABU_GUID@@0PAPAX@Z.c)
 *     ?_PumpForCache@@YGXPBG@Z @ 0x69ABF006 (-_PumpForCache@@YGXPBG@Z.c)
 * Callees:
 *     ?_LUAIsElevatedToken@@YGJPAXPA_N1@Z @ 0x698FAB0D (-_LUAIsElevatedToken@@YGJPAXPA_N1@Z.c)
 *     StringLengthWorkerW_1 @ 0x699386D0 (StringLengthWorkerW_1.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetServerInfo@<eax>(
        int a1@<edx>,
        DWORD a2@<ecx>,
        unsigned int a3@<ebx>,
        bool *a4@<edi>,
        unsigned __int16 *a5,
        const struct _GUID *a6,
        unsigned __int16 *a7,
        unsigned int a8,
        int *a9)
{
  int v9; // esi
  NTSTATUS v10; // eax
  signed int v11; // eax
  BOOL v12; // ebx
  NTSTATUS v13; // eax
  signed int v14; // eax
  signed int v15; // edi
  bool v16; // sf
  unsigned int v17; // ebx
  WCHAR *v18; // eax
  int v19; // esi
  int v20; // ecx
  char *v21; // edi
  WCHAR v22; // dx
  WCHAR *v23; // eax
  int v24; // esi
  int v25; // ecx
  _BYTE *v26; // edi
  WCHAR v27; // dx
  WCHAR *v28; // eax
  int v29; // esi
  int v30; // ecx
  DWORD v31; // ebx
  WCHAR v32; // dx
  LSTATUS v33; // eax
  LSTATUS v34; // eax
  WCHAR *v36; // ecx
  int v37; // esi
  WCHAR v38; // ax
  size_t v39; // [esp-8h] [ebp-1CCh]
  size_t v40; // [esp-8h] [ebp-1CCh]
  size_t v41; // [esp-8h] [ebp-1CCh]
  size_t *v42; // [esp+0h] [ebp-1C4h]
  size_t *v43; // [esp+0h] [ebp-1C4h]
  size_t *v44; // [esp+0h] [ebp-1C4h]
  char v45; // [esp+Fh] [ebp-1B5h] BYREF
  wchar_t psz[3]; // [esp+10h] [ebp-1B4h] BYREF
  char v47; // [esp+17h] [ebp-1ADh] BYREF
  HANDLE TokenHandle; // [esp+18h] [ebp-1ACh] BYREF
  DWORD pcbData; // [esp+1Ch] [ebp-1A8h] BYREF
  _BYTE v50[80]; // [esp+20h] [ebp-1A4h] BYREF
  WCHAR SubKey[168]; // [esp+70h] [ebp-154h] BYREF

  pcbData = a2;
  *a5 = 0;
  v9 = SHStringFromGUIDW(a1, v50, 39);
  if ( v9 >= 0 )
  {
    v10 = NtOpenProcessToken((HANDLE)0xFFFFFFFF, 8u, &TokenHandle);
    v11 = RtlNtStatusToDosError(v10);
    if ( v11 > 0 )
      v11 = (unsigned __int16)v11 | 0x80070000;
    v39 = __PAIR64__(a3, (unsigned int)a4);
    if ( v11 < 0 )
      goto LABEL_43;
    v12 = 0;
    v13 = _LUAIsElevatedToken(&v47, TokenHandle, &v45, a4, (bool *)HIDWORD(v39));
    v14 = RtlNtStatusToDosError(v13);
    v15 = v14;
    v16 = v14 < 0;
    if ( v14 > 0 )
    {
      v15 = (unsigned __int16)v14 | 0x80070000;
      v16 = 1;
    }
    if ( !v16 )
      v12 = v47 != 0;
    NtClose(TokenHandle);
    if ( v15 < 0 || v12 )
    {
LABEL_43:
      v36 = SubKey;
      v17 = -2147483646;
      TokenHandle = (HANDLE)-2147483646;
      v37 = 167;
      do
      {
        if ( v37 == -2147483479 )
          break;
        v38 = *(WCHAR *)((char *)v36 + (char *)L"Software\\Classes\\" - (char *)SubKey);
        if ( !v38 )
          break;
        *v36++ = v38;
        --v37;
      }
      while ( v37 );
      if ( !v37 )
        --v36;
      *v36 = 0;
      v9 = v37 != 0 ? 0 : -2147024774;
    }
    else
    {
      v17 = 0x80000000;
      TokenHandle = (HANDLE)0x80000000;
      SubKey[0] = 0;
    }
    if ( v9 >= 0 )
    {
      v9 = StringLengthWorkerW_1(psz, v39, v42);
      if ( v9 >= 0 )
      {
        v18 = &SubKey[*(_DWORD *)psz];
        v19 = 167 - *(_DWORD *)psz;
        if ( *(_DWORD *)psz == 167 )
          goto LABEL_52;
        v20 = 2147483646;
        v21 = (char *)((char *)L"CLSID\\" - (char *)v18);
        do
        {
          if ( !v20 )
            break;
          v22 = *(WCHAR *)((char *)v18 + (_DWORD)v21);
          if ( !v22 )
            break;
          *v18++ = v22;
          --v20;
          --v19;
        }
        while ( v19 );
        if ( !v19 )
LABEL_52:
          --v18;
        *v18 = 0;
        v9 = v19 != 0 ? 0 : -2147024774;
        if ( v9 >= 0 )
        {
          v9 = StringLengthWorkerW_1(psz, v40, v43);
          if ( v9 >= 0 )
          {
            v23 = &SubKey[*(_DWORD *)psz];
            v24 = 167 - *(_DWORD *)psz;
            if ( *(_DWORD *)psz == 167 )
              goto LABEL_53;
            v25 = 2147483646;
            v26 = (_BYTE *)(v50 - (_BYTE *)v23);
            do
            {
              if ( !v25 )
                break;
              v27 = *(WCHAR *)((char *)v23 + (_DWORD)v26);
              if ( !v27 )
                break;
              *v23++ = v27;
              --v25;
              --v24;
            }
            while ( v24 );
            if ( !v24 )
LABEL_53:
              --v23;
            *v23 = 0;
            v9 = v24 != 0 ? 0 : -2147024774;
            if ( v9 >= 0 )
            {
              v9 = StringLengthWorkerW_1(psz, v41, v44);
              if ( v9 >= 0 )
              {
                v28 = &SubKey[*(_DWORD *)psz];
                v29 = 167 - *(_DWORD *)psz;
                if ( *(_DWORD *)psz == 167 )
                  goto LABEL_54;
                v30 = 2147483646;
                v31 = pcbData - (_DWORD)v28;
                do
                {
                  if ( !v30 )
                    break;
                  v32 = *(WCHAR *)((char *)v28 + v31);
                  if ( !v32 )
                    break;
                  *v28++ = v32;
                  --v30;
                  --v29;
                }
                while ( v29 );
                v17 = (unsigned int)TokenHandle;
                if ( !v29 )
LABEL_54:
                  --v28;
                *v28 = 0;
                v9 = v29 != 0 ? 0 : -2147024774;
                if ( v9 >= 0 )
                {
                  v33 = RegOpenKeyExW((HKEY)v17, SubKey, 0, 1u, (PHKEY)&TokenHandle);
                  if ( v33 )
                  {
                    if ( v33 == 2 )
                      return -2147221164;
                  }
                  else
                  {
                    pcbData = 520;
                    v34 = SHQueryValueExW((HKEY)TokenHandle, 0, 0, 0, a5, &pcbData);
                    if ( !*a5 )
                    {
                      if ( v34 == 2 || !v34 )
                      {
                        v9 = -2147221164;
                      }
                      else if ( v34 > 0 )
                      {
                        v9 = (unsigned __int16)v34 | 0x80070000;
                      }
                      else
                      {
                        v9 = v34;
                      }
                    }
                    if ( a7 )
                      *(_DWORD *)a7 = SHQueryValueExW((HKEY)TokenHandle, L"LoadWithoutCOM", 0, 0, 0, 0) == 0;
                    RegCloseKey((HKEY)TokenHandle);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v9;
}
