/*
 * XREFs of GetProcessMitigationPolicy @ 0x180069DA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

BOOL __cdecl GetProcessMitigationPolicy(
        HANDLE hProcess,
        PROCESS_MITIGATION_POLICY MitigationPolicy,
        PVOID lpBuffer,
        SIZE_T dwLength)
{
  unsigned int v6; // ebx
  __int32 v7; // edx
  __int32 v8; // edx
  __int32 v9; // edx
  __int32 v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  SIZE_T v14; // rsi
  unsigned __int64 v15; // r9
  char v16; // cl
  NTSTATUS v17; // ecx
  NTSTATUS InformationProcess; // eax
  char v20; // cl
  __int32 v21; // edx
  __int32 v22; // edx
  __int32 v23; // edx
  __int32 v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  int v28; // eax
  unsigned int v29; // eax
  _DWORD v30[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v31; // [rsp+38h] [rbp-38h]
  __int64 v32; // [rsp+48h] [rbp-28h]
  __int128 v33; // [rsp+50h] [rbp-20h]
  __int64 v34; // [rsp+60h] [rbp-10h]
  int ProcessInformation; // [rsp+88h] [rbp+18h] BYREF

  if ( MitigationPolicy > ProcessFontDisablePolicy )
  {
    v21 = MitigationPolicy - 10;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              v26 = v25 - 1;
              if ( v26 )
              {
                v27 = v26 - 1;
                if ( v27 )
                {
                  if ( v27 == 1 && dwLength == 4 )
                  {
                    v28 = *(_DWORD *)lpBuffer;
                    if ( KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap )
                      v29 = v28 | 1;
                    else
                      v29 = v28 & 0xFFFFFFFE;
                    *(_DWORD *)lpBuffer = v29;
                    return 1;
                  }
                  goto LABEL_32;
                }
                if ( dwLength != 4 )
                {
LABEL_32:
                  v17 = -1073741811;
LABEL_37:
                  BaseSetLastNTError(v17);
                  return 0;
                }
                v30[0] = 16;
              }
              else
              {
                if ( dwLength != 4 )
                  goto LABEL_32;
                v30[0] = 15;
              }
            }
            else
            {
              if ( dwLength != 4 )
                goto LABEL_32;
              v30[0] = 14;
            }
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_32;
            v30[0] = 13;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_32;
          v30[0] = 12;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_32;
        v30[0] = 11;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_32;
      v30[0] = 10;
    }
  }
  else if ( MitigationPolicy == ProcessFontDisablePolicy )
  {
    if ( dwLength != 4 )
      goto LABEL_32;
    v30[0] = 9;
  }
  else
  {
    v6 = 0;
    if ( MitigationPolicy == ProcessDEPPolicy )
    {
      if ( dwLength == 8 )
      {
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &ProcessInformation, 4u, 0LL);
        if ( InformationProcess >= 0 )
        {
          v20 = ProcessInformation;
          if ( (ProcessInformation & 2) == 0 )
          {
            v6 = 1;
            if ( (ProcessInformation & 4) != 0 )
              v6 = 3;
          }
          *(_DWORD *)lpBuffer = v6;
          if ( (v20 & 8) != 0 )
            *((_BYTE *)lpBuffer + 4) = 1;
          return 1;
        }
        goto LABEL_36;
      }
      goto LABEL_32;
    }
    v7 = MitigationPolicy - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( !v11 )
            {
              v32 = 0LL;
              *(_QWORD *)&v31 = 0x3333333333333307LL;
              *((_QWORD *)&v31 + 1) = 0x303003333333330LL;
              if ( dwLength >= 8 )
              {
                memset_0(lpBuffer, 0, dwLength);
                v14 = (8 * dwLength) >> 2;
                if ( v14 )
                {
                  v33 = v31;
                  v34 = v32;
                  do
                  {
                    v15 = (unsigned __int64)(4 * v6) >> 6;
                    v16 = (4 * v6) & 0x3F;
                    if ( ((*((_QWORD *)&v33 + v15) >> v16) & 3) != 0 )
                      *((_QWORD *)lpBuffer + v15) = *((_QWORD *)lpBuffer + v15) & ~(15LL << v16) | ((-(__int64)(v6 < 0x27) & 3) << v16);
                    ++v6;
                  }
                  while ( v6 < v14 );
                }
                return 1;
              }
              goto LABEL_32;
            }
            v12 = v11 - 1;
            if ( v12 )
            {
              v13 = v12 - 1;
              if ( v13 )
              {
                if ( v13 == 1 && dwLength == 4 )
                {
                  v30[0] = 8;
                  goto LABEL_72;
                }
                goto LABEL_32;
              }
              if ( dwLength != 4 )
                goto LABEL_32;
              v30[0] = 7;
            }
            else
            {
              if ( dwLength != 4 )
                goto LABEL_32;
              v30[0] = 6;
            }
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_32;
            v30[0] = 4;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_32;
          v30[0] = 3;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_32;
        v30[0] = 2;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_32;
      v30[0] = 1;
    }
  }
LABEL_72:
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, v30, 8u, 0LL);
  if ( InformationProcess < 0 )
  {
LABEL_36:
    v17 = InformationProcess;
    goto LABEL_37;
  }
  *(_DWORD *)lpBuffer = v30[1];
  return 1;
}
