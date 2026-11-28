/*
 * XREFs of ?_GetRecommededAndRegisteredApps@@YGJPBGPAPAGPAH@Z @ 0x69B526A9
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 *     ?_GetRecommendedApp@@YGJPBGPAPAG@Z @ 0x69B52A16 (-_GetRecommendedApp@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ComputeRecommendedHandler@@YGJPBG000PAPAG@Z @ 0x69B4DC2C (-ComputeRecommendedHandler@@YGJPBG000PAPAG@Z.c)
 */

int __userpurge _GetRecommededAndRegisteredApps@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        int *a5)
{
  unsigned __int16 *v5; // ebx
  int ObjectProperties; // edi
  unsigned int v7; // eax
  int v8; // ecx
  _DWORD *v9; // esi
  int v10; // ebx
  unsigned int v11; // eax
  const WCHAR *v12; // ecx
  unsigned int v13; // eax
  const WCHAR *v14; // ecx
  char **p_pv; // edx
  bool v16; // zf
  void *v17; // esi
  void *v18; // ebx
  _BYTE *v19; // ecx
  const struct _GUID *v21; // [esp+0h] [ebp-E0h]
  struct _GUID *v22; // [esp+4h] [ebp-DCh]
  LPVOID v23; // [esp+10h] [ebp-D0h] BYREF
  LPVOID pv; // [esp+14h] [ebp-CCh] BYREF
  int v25; // [esp+18h] [ebp-C8h]
  int v26; // [esp+1Ch] [ebp-C4h]
  unsigned __int16 *v27; // [esp+20h] [ebp-C0h] BYREF
  unsigned __int16 *v28; // [esp+24h] [ebp-BCh] BYREF
  unsigned __int16 *v29; // [esp+28h] [ebp-B8h]
  int v30; // [esp+2Ch] [ebp-B4h] BYREF
  unsigned int v31; // [esp+30h] [ebp-B0h] BYREF
  _BYTE v32[20]; // [esp+34h] [ebp-ACh] BYREF
  int v33; // [esp+48h] [ebp-98h]
  int v34; // [esp+4Ch] [ebp-94h]
  _BYTE v35[20]; // [esp+50h] [ebp-90h] BYREF
  int v36; // [esp+64h] [ebp-7Ch]
  int v37; // [esp+68h] [ebp-78h]
  _BYTE v38[20]; // [esp+6Ch] [ebp-74h] BYREF
  int v39; // [esp+80h] [ebp-60h]
  int v40; // [esp+84h] [ebp-5Ch]
  _BYTE v41[20]; // [esp+88h] [ebp-58h] BYREF
  int v42; // [esp+9Ch] [ebp-44h]
  int v43; // [esp+A0h] [ebp-40h]
  _BYTE v44[20]; // [esp+A4h] [ebp-3Ch] BYREF
  int v45; // [esp+B8h] [ebp-28h]
  int v46; // [esp+BCh] [ebp-24h]
  _BYTE v47[20]; // [esp+C0h] [ebp-20h] BYREF
  int v48; // [esp+D4h] [ebp-Ch]
  int v49; // [esp+D8h] [ebp-8h]

  *(_DWORD *)a3 = 0;
  v5 = a1;
  v29 = a1;
  qmemcpy(v32, DEVPKEY_DeviceContainer_AutoPlay_Handler, sizeof(v32));
  v33 = 0;
  v34 = 0;
  qmemcpy(v35, DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName, sizeof(v35));
  v36 = 0;
  v37 = 0;
  qmemcpy(v38, DEVPKEY_DeviceContainer_AutoPlay_ApplicationID, sizeof(v38));
  v39 = 0;
  v40 = 0;
  qmemcpy(v41, DEVPKEY_DeviceContainer_AutoPlay_AutoplayType, sizeof(v41));
  v42 = 0;
  v43 = 0;
  qmemcpy(v44, DEVPKEY_DeviceContainer_AutoPlay_Verb, sizeof(v44));
  v45 = 0;
  v46 = 0;
  qmemcpy(v47, DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled, sizeof(v47));
  v48 = 0;
  v49 = 0;
  *(_DWORD *)a1 = 0;
  ObjectProperties = DevGetObjectProperties(2, a2, 4, 6, v32, &v31, &v30);
  if ( ObjectProperties < 0 )
    return ObjectProperties;
  pv = 0;
  v7 = 0;
  v23 = 0;
  v28 = 0;
  v27 = 0;
  v8 = 0;
  v26 = 0;
  v25 = 0;
  while ( v7 < v31 )
  {
    v9 = (_DWORD *)(v8 + v30);
    v10 = *(_DWORD *)(v8 + v30 + 16);
    if ( v10 != 115 || !IsEqualGUID(v21, v22) || v9[7] != 18 || (v11 = v9[8]) == 0 || (v12 = (const WCHAR *)v9[9]) == 0 )
    {
      if ( v10 == 116 )
      {
        if ( IsEqualGUID(v21, v22) )
        {
          if ( v9[7] == 18 )
          {
            v13 = v9[8];
            if ( v13 )
            {
              v14 = (const WCHAR *)v9[9];
              if ( v14 )
              {
                p_pv = (char **)&pv;
                goto LABEL_16;
              }
            }
          }
        }
      }
      if ( v10 == 112 )
      {
        if ( IsEqualGUID(v21, v22) )
        {
          if ( v9[7] == 18 )
          {
            v13 = v9[8];
            if ( v13 )
            {
              v14 = (const WCHAR *)v9[9];
              if ( v14 )
              {
                p_pv = (char **)&v23;
                goto LABEL_16;
              }
            }
          }
        }
      }
      if ( v10 == 114 )
      {
        if ( IsEqualGUID(v21, v22) )
        {
          if ( v9[7] == 18 )
          {
            v13 = v9[8];
            if ( v13 )
            {
              v14 = (const WCHAR *)v9[9];
              if ( v14 )
              {
                p_pv = (char **)&v28;
                goto LABEL_16;
              }
            }
          }
        }
      }
      if ( v10 == 113 && IsEqualGUID(v21, v22) && v9[7] == 18 && (v13 = v9[8]) != 0 && (v14 = (const WCHAR *)v9[9]) != 0 )
      {
        p_pv = (char **)&v27;
LABEL_16:
        ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>(v14, v13 >> 1, (int)v14, p_pv);
      }
      else if ( v10 == 118 && IsEqualGUID(v21, v22) && v9[7] == 17 && v9[8] )
      {
        v19 = (_BYTE *)v9[9];
        v5 = v29;
        if ( v19 )
          *(_DWORD *)a3 = *v19 == 0xFF;
        goto LABEL_18;
      }
      v5 = v29;
      goto LABEL_18;
    }
    v5 = v29;
    ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>(v12, v11 >> 1, (int)v12, (char **)v29);
LABEL_18:
    v7 = v26 + 1;
    v8 = v25 + 40;
    ++v26;
    v25 += 40;
    if ( ObjectProperties < 0 )
      break;
  }
  v16 = *(_DWORD *)v5 == 0;
  v17 = pv;
  v18 = v23;
  if ( v16 )
  {
    if ( pv && v23 && v28 && v27 )
    {
      ObjectProperties = ComputeRecommendedHandler(
                           (const unsigned __int16 *)v23,
                           (const unsigned __int16 *)pv,
                           v28,
                           v27,
                           v29,
                           (const unsigned __int16 *)v21,
                           (unsigned __int16 **)v22);
    }
    else if ( !*(_DWORD *)a3 )
    {
      ObjectProperties = -2147024894;
    }
  }
  else
  {
    ObjectProperties = 0;
  }
  CoTaskMemFree(v17);
  CoTaskMemFree(v18);
  CoTaskMemFree(v28);
  CoTaskMemFree(v27);
  DevFreeObjectProperties(v31, v30);
  return ObjectProperties;
}
