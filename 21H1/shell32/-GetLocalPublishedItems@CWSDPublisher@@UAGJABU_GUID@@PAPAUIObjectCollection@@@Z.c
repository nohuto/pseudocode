/*
 * XREFs of ?GetLocalPublishedItems@CWSDPublisher@@UAGJABU_GUID@@PAPAUIObjectCollection@@@Z @ 0x69B8A5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z @ 0x69B8AF57 (-GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z.c)
 */

int __userpurge CWSDPublisher::GetLocalPublishedItems@<eax>(
        int a1@<esi>,
        CWSDPublisher *this,
        const struct _GUID *a3,
        struct IObjectCollection **a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  void *v6; // ecx
  void *v8; // [esp-4h] [ebp-34h]
  const struct _GUID *v9; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-30h]
  void **v11; // [esp+4h] [ebp-2Ch]
  struct IObjectCollection **v12; // [esp+4h] [ebp-2Ch]
  LPVOID ppv; // [esp+10h] [ebp-20h] BYREF
  LPVOID pv; // [esp+14h] [ebp-1Ch] BYREF
  void *v15; // [esp+18h] [ebp-18h] BYREF
  void *v16; // [esp+1Ch] [ebp-14h] BYREF
  void *v17; // [esp+20h] [ebp-10h] BYREF
  void *v18; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v19; // [esp+28h] [ebp-8h] BYREF

  v18 = this;
  v4 = 0;
  *a4 = 0;
  v5 = CEnumerableObjectCollection::CreateInstance(&v16, v9, v11);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        106,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v5);
  }
  else
  {
    v5 = CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          105,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          v5);
    }
    else
    {
      v5 = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, char *, _DWORD, _DWORD, void **, int))(*(_DWORD *)ppv + 20))(
             *(_DWORD *)(*(_DWORD *)ppv + 20),
             ppv,
             L"ShellPublishing",
             (char *)v18 + 1040,
             0,
             0,
             &v17,
             a1);
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            104,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            v5);
      }
      else
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 12))(
               *(_DWORD *)(*(_DWORD *)v17 + 12),
               v17,
               &v19);
        if ( v5 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF_d(
              103,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              v5);
        }
        else
        {
          do
          {
            if ( v4 >= v19 )
              break;
            v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v17 + 16))(
                   *(_DWORD *)(*(_DWORD *)v17 + 16),
                   v17,
                   v4,
                   &_GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                   &v18);
            if ( v5 < 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_Dd(
                  102,
                  (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                  *((_DWORD *)WPP_GLOBAL_Control + 24),
                  *((_DWORD *)WPP_GLOBAL_Control + 25),
                  v4,
                  v5);
              }
            }
            else
            {
              v5 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v18 + 28))(
                     *(_DWORD *)(*(_DWORD *)v18 + 28),
                     v18,
                     &pv);
              if ( v5 < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_Dd(
                    101,
                    (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                    *((_DWORD *)WPP_GLOBAL_Control + 24),
                    *((_DWORD *)WPP_GLOBAL_Control + 25),
                    v4,
                    v5);
                }
              }
              else
              {
                if ( GetObjectCollectionFromMessagePayload(
                       (const struct _GUID *)pv,
                       (const unsigned __int16 *)&v15,
                       v10,
                       v12) >= 0 )
                {
                  v5 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v16 + 20))(
                         *(_DWORD *)(*(_DWORD *)v16 + 20),
                         v16,
                         v15);
                  if ( v5 < 0
                    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    WPP_SF_Dd(
                      100,
                      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                      *((_DWORD *)WPP_GLOBAL_Control + 24),
                      *((_DWORD *)WPP_GLOBAL_Control + 25),
                      v4,
                      v5);
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
                }
                CoTaskMemFree(pv);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
            }
            ++v4;
          }
          while ( v5 >= 0 );
          if ( v5 >= 0 )
          {
            v6 = v16;
            v8 = v16;
            *a4 = (struct IObjectCollection *)v16;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v8);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  return v5;
}
