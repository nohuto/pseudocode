/*
 * XREFs of ?_RegPublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z @ 0x69B90390
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     ?GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z @ 0x69B8AF57 (-GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z.c)
 *     ?PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PBG@Z @ 0x69B8C903 (-PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PB.c)
 */

void __userpurge _RegPublishValue(
        void **a1@<edi>,
        const struct _GUID *a2,
        struct IPublicationServicesPublisher *a3,
        wchar_t *Str,
        const unsigned __int16 *a5)
{
  wchar_t *v5; // edi
  signed int v6; // eax
  int ObjectCollectionFromMessagePayload; // esi
  int v8; // [esp-8h] [ebp-20h]
  const unsigned __int16 *v10; // [esp-4h] [ebp-1Ch]
  struct IObjectCollection *v11; // [esp-4h] [ebp-1Ch]
  unsigned int *v12; // [esp+0h] [ebp-18h]
  struct IObjectCollection **v13; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-18h]
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  struct IPublicationServicesPublisher *v16; // [esp+10h] [ebp-8h] BYREF

  v16 = a3;
  if ( Str )
  {
    if ( *Str )
    {
      v5 = _wcschr(Str, 0x5Fu);
      if ( v5 )
      {
        v6 = SHRegAllocData(0, (HKEY)v16, Str, 2u, (unsigned __int16 *)&pv, v8, a1, v12);
        if ( v6 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            WPP_SF_Sd(
              119,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              v5,
              v6);
        }
        else
        {
          ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(
                                                 (int)a2,
                                                 (struct _GUID *)pv,
                                                 (const unsigned __int16 *)&v16,
                                                 v10,
                                                 v13);
          if ( ObjectCollectionFromMessagePayload < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            {
              WPP_SF_Sd(
                118,
                (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 24),
                *((_DWORD *)WPP_GLOBAL_Control + 25),
                v5,
                ObjectCollectionFromMessagePayload);
            }
          }
          else
          {
            PublishToAllPublishers((unsigned int)a2, a5, v16, (struct _GUID *)v5, v11, v14);
            (*(void (__thiscall **)(_DWORD, struct IPublicationServicesPublisher *))(*(_DWORD *)v16 + 8))(
              *(_DWORD *)(*(_DWORD *)v16 + 8),
              v16);
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
}
