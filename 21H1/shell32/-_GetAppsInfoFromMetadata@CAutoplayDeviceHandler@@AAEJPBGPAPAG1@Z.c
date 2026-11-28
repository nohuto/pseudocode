/*
 * XREFs of ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AAEJPBGPAPAG1@Z @ 0x69B51910
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F2C0 (-Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z.c)
 *     ?InitializeByID@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F720 (-InitializeByID@CAutoplayDeviceHandler@@UAGJPBG@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(
        CAutoplayDeviceHandler *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  LPVOID *v4; // ebx
  int ObjectProperties; // edi
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // ecx
  int v9; // esi
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  _DWORD *v13; // esi
  const WCHAR *v14; // edx
  _WORD *v15; // ecx
  int v17; // eax
  const WCHAR *v18; // edx
  _WORD *v19; // ecx
  const struct _GUID *v22; // [esp+0h] [ebp-9Ch]
  const struct _GUID *v23; // [esp+4h] [ebp-98h]
  int v25; // [esp+18h] [ebp-84h]
  unsigned int v26; // [esp+18h] [ebp-84h]
  int v27; // [esp+1Ch] [ebp-80h]
  int v28; // [esp+1Ch] [ebp-80h]
  int v29; // [esp+20h] [ebp-7Ch] BYREF
  int v30; // [esp+24h] [ebp-78h] BYREF
  _BYTE v31[20]; // [esp+28h] [ebp-74h] BYREF
  int v32; // [esp+3Ch] [ebp-60h]
  int v33; // [esp+40h] [ebp-5Ch]
  _BYTE v34[20]; // [esp+44h] [ebp-58h] BYREF
  int v35; // [esp+58h] [ebp-44h]
  int v36; // [esp+5Ch] [ebp-40h]
  _BYTE v37[20]; // [esp+60h] [ebp-3Ch] BYREF
  int v38; // [esp+74h] [ebp-28h]
  int v39; // [esp+78h] [ebp-24h]
  _BYTE v40[20]; // [esp+7Ch] [ebp-20h] BYREF
  int v41; // [esp+90h] [ebp-Ch]
  int v42; // [esp+94h] [ebp-8h]

  v4 = (LPVOID *)a3;
  *a3 = 0;
  *a4 = 0;
  qmemcpy(v31, DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName, sizeof(v31));
  v32 = 0;
  v33 = 0;
  qmemcpy(v34, DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled, sizeof(v34));
  v35 = 0;
  v36 = 0;
  qmemcpy(v37, &DEVPKEY_NAME, sizeof(v37));
  v38 = 0;
  v39 = 0;
  qmemcpy(v40, &DEVPKEY_DeviceContainer_Icon, sizeof(v40));
  v41 = 0;
  v42 = 0;
  ObjectProperties = DevGetObjectProperties(2, a2, 4, 4, v31, &v30, &v29);
  if ( ObjectProperties < 0 )
  {
LABEL_43:
    *((_DWORD *)this + 137) = 0;
    CoTaskMemFree(*v4);
    *v4 = 0;
    CoTaskMemFree(*a4);
    *a4 = 0;
    return ObjectProperties;
  }
  v6 = v30;
  v7 = 0;
  v25 = 0;
  if ( !v30 )
    goto LABEL_38;
  v8 = v30;
  v9 = v29 + 28;
  v27 = v30;
  do
  {
    if ( *(_DWORD *)(v9 - 12) == 116 )
    {
      v10 = IsEqualGUID(v22, v23);
      v8 = v27;
      if ( v10 && *(_DWORD *)v9 == 18 )
      {
        v7 = 1;
LABEL_8:
        v25 = 1;
        goto LABEL_16;
      }
      v7 = v25;
    }
    if ( *(_DWORD *)(v9 - 12) == 118 )
    {
      v11 = IsEqualGUID(v22, v23);
      v8 = v27;
      if ( v11 && *(_DWORD *)v9 == 17 && **(_BYTE **)(v9 + 8) == 0xFF )
      {
        *((_DWORD *)this + 137) = 1;
        v7 = 1;
        goto LABEL_8;
      }
      v7 = v25;
    }
LABEL_16:
    v9 += 40;
    v27 = --v8;
  }
  while ( v8 );
  v6 = v30;
  if ( v7 )
  {
    v26 = 0;
    v12 = 0;
    v28 = 0;
    do
    {
      if ( ObjectProperties < 0 )
        break;
      v13 = (_DWORD *)(v12 + v29);
      if ( *(_DWORD *)(v12 + v29 + 16) == 10 )
      {
        if ( IsEqualGUID(v22, v23) )
        {
          v14 = (const WCHAR *)v13[9];
          if ( v14 )
          {
            if ( v13[7] == 18 )
            {
              v15 = (_WORD *)v13[9];
              while ( *v15++ )
                ;
              v17 = _AllocStringWorker<CTCoAllocPolicy>(v14, v15 - (v14 + 1), v15 - (v14 + 1), (char **)a3);
              goto LABEL_35;
            }
          }
        }
        v12 = v28;
      }
      if ( v13[4] == 57 )
      {
        if ( IsEqualGUID(v22, v23) )
        {
          v18 = (const WCHAR *)v13[9];
          if ( v18 )
          {
            if ( v13[7] == 18 )
            {
              v19 = (_WORD *)v13[9];
              while ( *v19++ )
                ;
              v17 = _AllocStringWorker<CTCoAllocPolicy>(v18, v19 - (v18 + 1), v19 - (v18 + 1), (char **)a4);
LABEL_35:
              v6 = v30;
              ObjectProperties = v17;
            }
          }
        }
        v12 = v28;
      }
      v12 += 40;
      v28 = v12;
      ++v26;
    }
    while ( v26 < v6 );
  }
LABEL_38:
  if ( !*a3 || !*a4 )
    ObjectProperties = -2147023728;
  DevFreeObjectProperties(v6, v29);
  if ( ObjectProperties < 0 )
  {
    v4 = (LPVOID *)a3;
    goto LABEL_43;
  }
  return ObjectProperties;
}
