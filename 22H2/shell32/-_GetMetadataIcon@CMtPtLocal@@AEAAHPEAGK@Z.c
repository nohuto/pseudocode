/*
 * XREFs of ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x180374C3C
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180372500 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180105A04 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMtPtLocal::_GetMetadataIcon(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  size_t v3; // r12
  unsigned int v5; // ebx
  wchar_t *v6; // rsi
  void *v7; // r14
  HRESULT ObjectProperties; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // r8d
  unsigned int v12; // esi
  __int64 v13; // rdx
  const WCHAR *v14; // rdx
  unsigned __int64 v15; // r9
  char **v16; // rax
  __int64 v17; // rdx
  unsigned __int64 *v19; // [rsp+20h] [rbp-B9h]
  wchar_t *v20; // [rsp+40h] [rbp-99h] BYREF
  void *v21; // [rsp+48h] [rbp-91h] BYREF
  __int64 v22; // [rsp+50h] [rbp-89h]
  unsigned int v23; // [rsp+58h] [rbp-81h]
  LPOLESTR lpsz; // [rsp+60h] [rbp-79h] BYREF
  __int64 v25; // [rsp+68h] [rbp-71h]
  __int64 v26; // [rsp+70h] [rbp-69h]
  IID rclsid; // [rsp+78h] [rbp-61h] BYREF
  DEVPROPKEY v28; // [rsp+88h] [rbp-51h]
  int v29; // [rsp+9Ch] [rbp-3Dh]
  __int64 v30; // [rsp+A0h] [rbp-39h]
  DEVPROPKEY v31; // [rsp+B0h] [rbp-29h] BYREF
  int v32; // [rsp+C4h] [rbp-15h]
  __int64 v33; // [rsp+C8h] [rbp-11h]
  DEVPROPKEY v34; // [rsp+D0h] [rbp-9h]
  int v35; // [rsp+E4h] [rbp+Bh]
  __int64 v36; // [rsp+E8h] [rbp+Fh]

  v3 = a3;
  v5 = 0;
  *a2 = 0;
  rclsid = GUID_NULL;
  v6 = 0LL;
  v20 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  v28 = DEVPKEY_Device_ContainerId;
  v29 = 0;
  v30 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, *(_QWORD *)(*((_QWORD *)this + 72) + 112LL), 0LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v23 != 1 || *(_DWORD *)(v22 + 16) != 2 )
      goto LABEL_9;
    v9 = *(_QWORD *)v22 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
    if ( *(_QWORD *)v22 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
      v9 = *(_QWORD *)(v22 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
    if ( !v9 && *(_DWORD *)(v22 + 36) >= 0x10u )
      rclsid = *(IID *)*(_QWORD *)(v22 + 40);
    else
LABEL_9:
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(v23);
    v22 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      v10 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v10 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v10 )
      {
        lpsz = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
        v25 = -1LL;
        v26 = -1LL;
        ObjectProperties = StringFromCLSID(&rclsid, &lpsz);
        if ( ObjectProperties >= 0 )
        {
          v31 = DEVPKEY_DeviceContainer_Icon;
          v32 = 0;
          v33 = 0LL;
          v34 = DEVPKEY_DeviceContainer_MetadataPath;
          v35 = 0;
          v36 = 0LL;
          v19 = (unsigned __int64 *)&v31;
          ObjectProperties = DevGetObjectProperties(2LL, lpsz, 0LL);
          if ( ObjectProperties >= 0 )
          {
            v11 = v23;
            if ( v23 == 2 )
            {
              v12 = 0;
              while ( 1 )
              {
                if ( *(_DWORD *)(v22 + 48LL * v12 + 16) != 57 )
                  goto LABEL_48;
                v13 = *(_QWORD *)(v22 + 48LL * v12) - *(_QWORD *)&DEVPKEY_DeviceContainer_Icon.fmtid.Data1;
                if ( !v13 )
                  v13 = *(_QWORD *)(v22 + 48LL * v12 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Icon.fmtid.Data4;
                if ( !v13 && (v14 = *(const WCHAR **)(v22 + 48LL * v12 + 40)) != 0LL )
                {
                  v15 = -1LL;
                  do
                    ++v15;
                  while ( v14[v15] );
                  v16 = (char **)&v20;
                }
                else
                {
LABEL_48:
                  if ( *(_DWORD *)(v22 + 48LL * v12 + 16) != 71 )
                    goto LABEL_35;
                  v17 = *(_QWORD *)(v22 + 48LL * v12) - *(_QWORD *)&DEVPKEY_DeviceContainer_MetadataPath.fmtid.Data1;
                  if ( !v17 )
                    v17 = *(_QWORD *)(v22 + 48LL * v12 + 8)
                        - *(_QWORD *)DEVPKEY_DeviceContainer_MetadataPath.fmtid.Data4;
                  if ( v17 )
                    goto LABEL_35;
                  v14 = *(const WCHAR **)(v22 + 48LL * v12 + 40);
                  if ( !v14 )
                    goto LABEL_35;
                  v15 = -1LL;
                  do
                    ++v15;
                  while ( v14[v15] );
                  v16 = (char **)&v21;
                }
                _AllocStringWorker<CTCoAllocPolicy>(6LL * v12, (__int64)v14, v14, v15, (__int64)v19, v16);
                v11 = v23;
LABEL_35:
                if ( ++v12 >= v11 )
                {
                  v6 = v20;
                  v7 = v21;
                  goto LABEL_38;
                }
              }
            }
            ObjectProperties = -2147418113;
LABEL_38:
            DevFreeObjectProperties(v11);
            v22 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      }
      if ( ObjectProperties >= 0 && v6 && v7 && (int)StringCchCopyExW(a2, v3, v6, 0LL, 0LL, 0x900u) >= 0 )
        v5 = 1;
    }
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  return v5;
}
