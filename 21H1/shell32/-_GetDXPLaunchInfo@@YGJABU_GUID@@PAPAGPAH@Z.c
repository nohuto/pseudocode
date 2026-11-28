/*
 * XREFs of ?_GetDXPLaunchInfo@@YGJABU_GUID@@PAPAGPAH@Z @ 0x69ACD449
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z @ 0x69ACFB9F (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge _GetDXPLaunchInfo@<eax>(
        LPWSTR *a1@<edx>,
        const GUID *a2@<ecx>,
        const struct _GUID *a3,
        unsigned __int16 **a4,
        int *a5)
{
  signed int v7; // eax
  int result; // eax
  int i; // ebx
  int v10; // esi
  int v11; // edi
  const wchar_t *v12; // eax
  int v13; // eax
  int v14; // esi
  int v15; // edi
  const wchar_t *v16; // eax
  int v17; // eax
  int v18; // edi
  const wchar_t *v19; // eax
  int v20; // eax
  _BYTE *v21; // edi
  int v22; // edi
  const wchar_t *v23; // eax
  _DWORD *v24; // esi
  _DWORD *v25; // edi
  BOOL v26; // ecx
  unsigned int v27; // eax
  size_t v28; // [esp-10h] [ebp-334h]
  size_t v29; // [esp-4h] [ebp-328h]
  size_t v30; // [esp-4h] [ebp-328h]
  size_t v31; // [esp-4h] [ebp-328h]
  const struct _GUID *v32; // [esp+4h] [ebp-320h]
  int v33; // [esp+14h] [ebp-310h]
  int v34; // [esp+18h] [ebp-30Ch]
  const WCHAR *psz2; // [esp+1Ch] [ebp-308h]
  int v36; // [esp+20h] [ebp-304h]
  int v37; // [esp+24h] [ebp-300h]
  int v38; // [esp+28h] [ebp-2FCh] BYREF
  _BYTE Buf1[16]; // [esp+2Ch] [ebp-2F8h] BYREF
  _BYTE v40[16]; // [esp+3Ch] [ebp-2E8h] BYREF
  unsigned int v41; // [esp+4Ch] [ebp-2D8h] BYREF
  _DWORD v42[4]; // [esp+50h] [ebp-2D4h] BYREF
  int v43; // [esp+60h] [ebp-2C4h]
  int v44; // [esp+64h] [ebp-2C0h]
  const wchar_t *v45; // [esp+68h] [ebp-2BCh]
  unsigned int Data1; // [esp+6Ch] [ebp-2B8h]
  int v47; // [esp+70h] [ebp-2B4h]
  int v48; // [esp+74h] [ebp-2B0h]
  int v49; // [esp+78h] [ebp-2ACh]
  int v50; // [esp+7Ch] [ebp-2A8h]
  int v51; // [esp+80h] [ebp-2A4h]
  const wchar_t *v52; // [esp+84h] [ebp-2A0h]
  unsigned int v53; // [esp+88h] [ebp-29Ch]
  int v54; // [esp+8Ch] [ebp-298h]
  int v55; // [esp+90h] [ebp-294h]
  int v56; // [esp+94h] [ebp-290h]
  int v57; // [esp+98h] [ebp-28Ch]
  int v58; // [esp+9Ch] [ebp-288h]
  const wchar_t *v59; // [esp+A0h] [ebp-284h]
  unsigned int v60; // [esp+A4h] [ebp-280h]
  int v61; // [esp+A8h] [ebp-27Ch]
  int v62; // [esp+ACh] [ebp-278h]
  int v63; // [esp+B0h] [ebp-274h]
  int v64; // [esp+B4h] [ebp-270h]
  int v65; // [esp+B8h] [ebp-26Ch]
  const wchar_t *v66; // [esp+BCh] [ebp-268h]
  WCHAR psz[260]; // [esp+C0h] [ebp-264h] BYREF
  OLECHAR sz[42]; // [esp+2C8h] [ebp-5Ch] BYREF

  LODWORD(v29) = 78;
  memset(sz, 0, v29);
  LODWORD(v28) = 520;
  memset(psz, 0, v28);
  v7 = StringFromGUID2(a2, sz, 39);
  if ( v7 <= 0 )
    return -2147024774;
  CharUpperBuffW(sz, v7);
  v41 = 0;
  v42[0] = PKEY_DeviceDisplay_LaunchDeviceStageOnDeviceConnect.fmtid.Data1;
  v38 = 0;
  v42[1] = *(_DWORD *)&PKEY_DeviceDisplay_LaunchDeviceStageOnDeviceConnect.fmtid.Data2;
  v42[2] = *(_DWORD *)PKEY_DeviceDisplay_LaunchDeviceStageOnDeviceConnect.fmtid.Data4;
  v42[3] = *(_DWORD *)&PKEY_DeviceDisplay_LaunchDeviceStageOnDeviceConnect.fmtid.Data4[4];
  v43 = 76;
  v44 = 0;
  v45 = 0;
  Data1 = PKEY_DeviceDisplay_PrimaryCategory.fmtid.Data1;
  v47 = *(_DWORD *)&PKEY_DeviceDisplay_PrimaryCategory.fmtid.Data2;
  v48 = *(_DWORD *)PKEY_DeviceDisplay_PrimaryCategory.fmtid.Data4;
  v49 = *(_DWORD *)&PKEY_DeviceDisplay_PrimaryCategory.fmtid.Data4[4];
  v50 = 97;
  v51 = 0;
  v52 = 0;
  v53 = PKEY_DeviceDisplay_BaselineExperienceId.fmtid.Data1;
  v54 = *(_DWORD *)&PKEY_DeviceDisplay_BaselineExperienceId.fmtid.Data2;
  v55 = *(_DWORD *)PKEY_DeviceDisplay_BaselineExperienceId.fmtid.Data4;
  v56 = *(_DWORD *)&PKEY_DeviceDisplay_BaselineExperienceId.fmtid.Data4[4];
  v57 = 78;
  v58 = 0;
  v59 = 0;
  v60 = PKEY_DeviceDisplay_ExperienceId.fmtid.Data1;
  v61 = *(_DWORD *)&PKEY_DeviceDisplay_ExperienceId.fmtid.Data2;
  v62 = *(_DWORD *)PKEY_DeviceDisplay_ExperienceId.fmtid.Data4;
  v63 = *(_DWORD *)&PKEY_DeviceDisplay_ExperienceId.fmtid.Data4[4];
  v64 = 89;
  v65 = 0;
  v66 = 0;
  result = DevGetObjectProperties(2, sz, 0, 4, v42, &v41, &v38);
  if ( !result )
  {
    v37 = 0;
    psz2 = 0;
    v36 = 0;
    memset(Buf1, 0, sizeof(Buf1));
    memset(v40, 0, sizeof(v40));
    result = StringCchPrintfW((va_list)&v41, psz, 260, L"%s//DDO:%s", L"Provider\\Microsoft.Base.DevQueryObjects", sz);
    v33 = result;
    if ( result >= 0 )
    {
      result = SHStrDupW(psz, a1);
      v33 = result;
    }
    v34 = 0;
    if ( v41 )
    {
      for ( i = 0; ; i += 40 )
      {
        v10 = v38;
        v11 = i + v38;
        if ( v43 == *(_DWORD *)(i + v38 + 16) )
        {
          if ( IsEqualGUID((const struct _GUID *)HIDWORD(v30), v32) )
          {
            if ( v44 == *(_DWORD *)(v11 + 20) )
            {
              v12 = *(const wchar_t **)(v11 + 24);
              if ( v45 == v12 || v45 && v12 && (v13 = __o__wcsicmp(v45, *(const wchar_t **)(v11 + 24)), v10 = v38, !v13) )
              {
                if ( *(_DWORD *)(i + v10 + 28) == 17 && **(_BYTE **)(v10 + 36) == 0xFF )
                {
                  v14 = 1;
                  v37 = 1;
                  goto LABEL_48;
                }
              }
            }
          }
        }
        v15 = i + v10;
        if ( v50 == *(_DWORD *)(i + v10 + 16)
          && IsEqualGUID((const struct _GUID *)HIDWORD(v30), v32)
          && v51 == *(_DWORD *)(v15 + 20)
          && ((v16 = *(const wchar_t **)(v15 + 24), v52 == v16)
           || v52 && v16 && (v17 = __o__wcsicmp(v52, *(const wchar_t **)(v15 + 24)), v10 = v38, !v17))
          && *(_DWORD *)(i + v10 + 28) == 18 )
        {
          psz2 = *(const WCHAR **)(i + v10 + 36);
        }
        else
        {
          v18 = i + v10;
          if ( v57 == *(_DWORD *)(i + v10 + 16) )
          {
            if ( IsEqualGUID((const struct _GUID *)HIDWORD(v30), v32) )
            {
              if ( v58 == *(_DWORD *)(v18 + 20) )
              {
                v19 = *(const wchar_t **)(v18 + 24);
                if ( v59 == v19
                  || v59 && v19 && (v20 = __o__wcsicmp(v59, *(const wchar_t **)(v18 + 24)), v10 = v38, !v20) )
                {
                  if ( *(_DWORD *)(i + v10 + 28) == 13 )
                  {
                    v21 = Buf1;
LABEL_46:
                    v24 = *(_DWORD **)(i + v10 + 36);
                    *(_DWORD *)v21 = *v24++;
                    v25 = v21 + 4;
                    *v25 = *v24++;
                    *++v25 = *v24;
                    v25[1] = v24[1];
                    goto LABEL_47;
                  }
                }
              }
            }
          }
          v22 = i + v10;
          if ( v64 != *(_DWORD *)(i + v10 + 16)
            || !IsEqualGUID((const struct _GUID *)HIDWORD(v30), v32)
            || v65 != *(_DWORD *)(v22 + 20) )
          {
            goto LABEL_47;
          }
          v23 = *(const wchar_t **)(v22 + 24);
          if ( v66 != v23 )
          {
            if ( !v66 || !v23 || __o__wcsicmp(v66, *(const wchar_t **)(v22 + 24)) )
              goto LABEL_47;
            v10 = v38;
          }
          if ( *(_DWORD *)(i + v10 + 28) == 13 )
          {
            v21 = v40;
            goto LABEL_46;
          }
        }
LABEL_47:
        v14 = v37;
LABEL_48:
        if ( StrCmpIW(L"Imaging.Camera", psz2) )
          goto LABEL_53;
        LODWORD(v30) = 16;
        if ( memcmp(Buf1, &GUID_NULL, v30) )
          v36 = 1;
        LODWORD(v31) = 16;
        if ( !memcmp(v40, &GUID_NULL, v31) )
        {
LABEL_53:
          v26 = v36;
        }
        else
        {
          LODWORD(v30) = 16;
          v26 = memcmp(v40, dword_698823F0, v30) == 0;
          v36 = v26;
        }
        v27 = v14 && !v26;
        a3->Data1 = v27;
        if ( ++v34 >= v41 )
          return v33;
      }
    }
  }
  return result;
}
