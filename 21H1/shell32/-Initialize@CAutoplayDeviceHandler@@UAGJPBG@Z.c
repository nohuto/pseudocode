/*
 * XREFs of ?Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F2C0
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandlerList@@@Z @ 0x69B4DFF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandle.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@@Z @ 0x69B4E4A0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z @ 0x69B50C80 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _DevicePathsFromContainerIDEx @ 0x69B51741 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AAEJPBGPAPAG1@Z @ 0x69B51910 (-_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AAEJPBGPAPAG1@Z.c)
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AAEJPBG@Z @ 0x69B5334E (-_LoadLegacyHandler@CAutoplayDeviceHandler@@AAEJPBG@Z.c)
 *     ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AAEJPBG@Z @ 0x69B536E2 (-_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AAEJPBG@Z.c)
 */

int __stdcall CAutoplayDeviceHandler::Initialize(CAutoplayDeviceHandler *this, unsigned __int16 *a2)
{
  int ObjectProperties; // ebx
  const unsigned __int16 *v3; // esi
  int Property; // eax
  unsigned int *v5; // esi
  unsigned int v6; // kr00_4
  CAutoplayDeviceHandler *v7; // edi
  int v8; // eax
  HDPA v9; // esi
  int v10; // ecx
  int v11; // eax
  const unsigned __int16 *Ptr; // eax
  __int16 *v13; // ecx
  _WORD *v14; // ebx
  __int16 v15; // ax
  INT_PTR v17; // [esp-4h] [ebp-C0h]
  void *v18; // [esp-4h] [ebp-C0h]
  unsigned int v19; // [esp+0h] [ebp-BCh]
  const unsigned __int16 *v20; // [esp+4h] [ebp-B8h]
  unsigned __int16 *v21; // [esp+10h] [ebp-ACh] BYREF
  unsigned __int16 *v22; // [esp+14h] [ebp-A8h] BYREF
  int v23; // [esp+18h] [ebp-A4h]
  CAutoplayDeviceHandler *v24; // [esp+1Ch] [ebp-A0h]
  int i; // [esp+20h] [ebp-9Ch]
  HDPA hdpa; // [esp+24h] [ebp-98h] BYREF
  int v27; // [esp+28h] [ebp-94h] BYREF
  int v28; // [esp+2Ch] [ebp-90h] BYREF
  GUID rguid; // [esp+30h] [ebp-8Ch] BYREF
  _BYTE v30[20]; // [esp+40h] [ebp-7Ch] BYREF
  int v31; // [esp+54h] [ebp-68h]
  int v32; // [esp+58h] [ebp-64h]
  OLECHAR sz[46]; // [esp+5Ch] [ebp-60h] BYREF
  int v34; // [esp+B8h] [ebp-4h]

  v24 = this;
  hdpa = (CAutoplayDeviceHandler *)((char *)this + 24);
  ObjectProperties = StringCchCopyW(260, (char *)this + 24, a2, v19, v20);
  if ( ObjectProperties >= 0 )
  {
    memset(&rguid, 0, sizeof(rguid));
    qmemcpy(v30, &DEVPKEY_Device_ContainerId, sizeof(v30));
    v3 = (const unsigned __int16 *)hdpa;
    v23 = 0;
    v31 = 0;
    v32 = 0;
    ObjectProperties = DevGetObjectProperties(1, hdpa, 0, 1, v30, &v27, &v28);
    if ( ObjectProperties >= 0 )
    {
      Property = DevFindProperty(&DEVPKEY_Device_ContainerId, 0, 0, v27, v28);
      if ( Property && *(_DWORD *)(Property + 28) == 13 )
      {
        v5 = *(unsigned int **)(Property + 36);
        rguid.Data1 = *v5++;
        *(_DWORD *)&rguid.Data2 = *v5++;
        *(_DWORD *)rguid.Data4 = *v5;
        *(_DWORD *)&rguid.Data4[4] = v5[1];
        v3 = (const unsigned __int16 *)hdpa;
      }
      else
      {
        ObjectProperties = -2147418113;
      }
      DevFreeObjectProperties(v27, v28);
      if ( ObjectProperties >= 0 )
      {
        StringFromGUID2(&rguid, sz, 39);
        v6 = wcslen(sz);
        v7 = v24;
        ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>(sz, v6, v6, (char **)v24 + 139);
        if ( ObjectProperties >= 0 && CAutoplayDeviceHandler::_TryInitializeCustomEvent(v24, v3) < 0 )
        {
          ObjectProperties = CAutoplayDeviceHandler::_LoadLegacyHandler(v24, v3);
          i = ObjectProperties >= 0;
          if ( CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(
                 v24,
                 *((const unsigned __int16 **)v24 + 139),
                 &v22,
                 &v21) >= 0 )
          {
            ObjectProperties = 0;
            v24 = 0;
            if ( !i )
            {
              hdpa = 0;
              v34 = 0;
              v8 = DevicePathsFromContainerIDEx(&rguid, &hdpa);
              v9 = hdpa;
              ObjectProperties = v8;
              if ( v8 >= 0 )
              {
                v10 = 0;
                v11 = 0;
                for ( i = 0; ; ++i )
                {
                  if ( v9 )
                    v10 = *(_DWORD *)v9;
                  if ( v11 >= v10 )
                    break;
                  LODWORD(v17) = v11;
                  Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v9, v17);
                  if ( CAutoplayDeviceHandler::_LoadLegacyHandler(v7, Ptr) >= 0 )
                  {
                    v24 = (CAutoplayDeviceHandler *)1;
                    break;
                  }
                  v11 = i + 1;
                  v10 = 0;
                }
              }
              v34 = -1;
              if ( v9 )
                CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
              if ( ObjectProperties >= 0 )
              {
                if ( v24 )
                {
                  ObjectProperties = -2147023728;
                }
                else
                {
                  *((_DWORD *)v7 + 138) = 1;
                  CoTaskMemFree(*((LPVOID *)v7 + 2));
                  v13 = (__int16 *)*((_DWORD *)v7 + 139);
                  v14 = v13 + 1;
                  do
                    v15 = *v13++;
                  while ( v15 != (_WORD)v23 );
                  ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>(
                                       *((const WCHAR **)v7 + 139),
                                       v13 - v14,
                                       v13 - v14,
                                       (char **)v7 + 2);
                }
              }
            }
            CoTaskMemFree(*((LPVOID *)v7 + 3));
            v18 = (void *)*((_DWORD *)v7 + 4);
            *((_DWORD *)v7 + 3) = v22;
            CoTaskMemFree(v18);
            *((_DWORD *)v7 + 4) = v21;
          }
        }
      }
    }
  }
  return ObjectProperties;
}
