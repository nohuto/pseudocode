/*
 * XREFs of ?_GetMetadataIcon@CMtPtLocal@@AAEHPAGK@Z @ 0x69B58A21
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0 (-GetIcon@CMtPtLocal@@UAEIPAGK@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CMtPtLocal::_GetMetadataIcon(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  int v3; // eax
  int v4; // ebx
  unsigned int *v5; // esi
  HRESULT v6; // esi
  unsigned int v7; // ebx
  int v8; // ecx
  unsigned int v9; // edi
  int v10; // ecx
  int v11; // esi
  const WCHAR *v12; // edx
  _WORD *v13; // ecx
  const WCHAR *v14; // esi
  char **p_pv; // eax
  void *v18; // edi
  bool v19; // sf
  void *v20; // esi
  struct _GUID *v22; // [esp+0h] [ebp-B0h]
  const struct _GUID *v23; // [esp+4h] [ebp-ACh]
  int v24; // [esp+14h] [ebp-9Ch]
  int ObjectProperties; // [esp+18h] [ebp-98h]
  HRESULT v26; // [esp+18h] [ebp-98h]
  LPVOID pv; // [esp+1Ch] [ebp-94h] BYREF
  LPVOID v28; // [esp+20h] [ebp-90h] BYREF
  int v29; // [esp+24h] [ebp-8Ch]
  int v30; // [esp+28h] [ebp-88h] BYREF
  IID rclsid; // [esp+2Ch] [ebp-84h] BYREF
  LPOLESTR lpsz; // [esp+3Ch] [ebp-74h] BYREF
  int v33; // [esp+40h] [ebp-70h]
  int v34; // [esp+44h] [ebp-6Ch]
  unsigned int v35; // [esp+48h] [ebp-68h] BYREF
  _BYTE v36[20]; // [esp+4Ch] [ebp-64h] BYREF
  int v37; // [esp+60h] [ebp-50h]
  int v38; // [esp+64h] [ebp-4Ch]
  _BYTE v39[20]; // [esp+68h] [ebp-48h] BYREF
  int v40; // [esp+7Ch] [ebp-34h]
  int v41; // [esp+80h] [ebp-30h]
  _BYTE v42[20]; // [esp+84h] [ebp-2Ch] BYREF
  int v43; // [esp+98h] [ebp-18h]
  int v44; // [esp+9Ch] [ebp-14h]
  int v45; // [esp+ACh] [ebp-4h]

  *a2 = 0;
  memset(&rclsid, 0, sizeof(rclsid));
  v3 = *((_DWORD *)this + 139);
  pv = 0;
  v28 = 0;
  v24 = 0;
  qmemcpy(v42, &DEVPKEY_Device_ContainerId, sizeof(v42));
  v43 = 0;
  v44 = 0;
  ObjectProperties = DevGetObjectProperties(1, *(_DWORD *)(v3 + 96), 0, 1, v42, &v35, &v30);
  if ( ObjectProperties < 0 )
    goto LABEL_42;
  v4 = v30;
  if ( v35 == 1 && *(_DWORD *)(v30 + 16) == 2 && IsEqualGUID(v22, v23) && *(_DWORD *)(v4 + 32) >= 0x10u )
  {
    v5 = *(unsigned int **)(v4 + 36);
    rclsid.Data1 = *v5++;
    *(_DWORD *)&rclsid.Data2 = *v5++;
    *(_DWORD *)rclsid.Data4 = *v5;
    *(_DWORD *)&rclsid.Data4[4] = v5[1];
    v6 = ObjectProperties;
  }
  else
  {
    v6 = -2147418113;
  }
  DevFreeObjectProperties(v35, v4);
  v7 = 0;
  v30 = 0;
  if ( v6 < 0 )
  {
LABEL_42:
    v18 = v28;
    v20 = pv;
  }
  else
  {
    v8 = 0;
    while ( *(&rclsid.Data1 + v8) == *(&GUID_NULL.Data1 + v8) )
    {
      if ( ++v8 == 4 )
        goto LABEL_37;
    }
    lpsz = 0;
    v33 = 0;
    v34 = 0;
    v45 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
    v33 = -1;
    v34 = -1;
    v6 = StringFromCLSID(&rclsid, &lpsz);
    if ( v6 >= 0 )
    {
      qmemcpy(v36, &DEVPKEY_DeviceContainer_Icon, sizeof(v36));
      v37 = 0;
      v38 = 0;
      qmemcpy(v39, &DEVPKEY_DeviceContainer_MetadataPath, sizeof(v39));
      v40 = 0;
      v41 = 0;
      v6 = DevGetObjectProperties(2, lpsz, 0, 2, v36, &v35, &v30);
      v26 = v6;
      if ( v6 >= 0 )
      {
        v9 = v35;
        if ( v35 == 2 )
        {
          v10 = 0;
          v29 = 0;
          while ( 1 )
          {
            v11 = v10 + v30;
            if ( *(_DWORD *)(v10 + v30 + 16) == 57 )
            {
              if ( IsEqualGUID(v22, v23) )
              {
                v12 = *(const WCHAR **)(v11 + 36);
                if ( v12 )
                {
                  v13 = *(_WORD **)(v11 + 36);
                  v14 = v12 + 1;
                  while ( *v13++ )
                    ;
                  p_pv = (char **)&pv;
                  goto LABEL_30;
                }
              }
              v10 = v29;
            }
            if ( *(_DWORD *)(v11 + 16) == 71 )
            {
              if ( IsEqualGUID(v22, v23) )
              {
                v12 = *(const WCHAR **)(v11 + 36);
                if ( v12 )
                {
                  v13 = *(_WORD **)(v11 + 36);
                  v14 = v12 + 1;
                  while ( *v13++ )
                    ;
                  p_pv = (char **)&v28;
LABEL_30:
                  _AllocStringWorker<CTCoAllocPolicy>(v12, v13 - v14, v13 - v14, p_pv);
                  v9 = v35;
                }
              }
              v10 = v29;
            }
            ++v7;
            v10 += 40;
            v29 = v10;
            if ( v7 >= v9 )
            {
              v6 = v26;
              goto LABEL_35;
            }
          }
        }
        v6 = -2147418113;
LABEL_35:
        DevFreeObjectProperties(v9, v30);
        v30 = 0;
      }
    }
    v45 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
    v45 = -1;
LABEL_37:
    v18 = v28;
    v19 = v6 < 0;
    v20 = pv;
    if ( !v19
      && pv
      && v28
      && StringCchCopyExW(a3, a2, (unsigned __int16 *)pv, 0, 0, (size_t *)0x900, &v22->Data1, (unsigned int)v23) >= 0 )
    {
      v24 = 1;
    }
  }
  CoTaskMemFree(0);
  CoTaskMemFree(v20);
  CoTaskMemFree(v18);
  return v24;
}
