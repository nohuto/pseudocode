/*
 * XREFs of ?GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z @ 0x69B8AF57
 * Callers:
 *     ?GetLocalPublishedItems@CWSDPublisher@@UAGJABU_GUID@@PAPAUIObjectCollection@@@Z @ 0x69B8A5A0 (-GetLocalPublishedItems@CWSDPublisher@@UAGJABU_GUID@@PAPAUIObjectCollection@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z @ 0x69B8B6D8 (-GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z @ 0x69B8C320 (-Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z @ 0x69B8E90E (-_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z.c)
 *     ?_RegPublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z @ 0x69B90390 (-_RegPublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?TextToBinary@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PBGPAUIStream@@@Z @ 0x69A46E8B (-TextToBinary@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PBGPAUIStream@@@Z.c)
 *     ?IUnknown_GetPrivateBuffer@@YGJPAUIUnknown@@PAIPBQBE@Z @ 0x69AF3992 (-IUnknown_GetPrivateBuffer@@YGJPAUIUnknown@@PAIPBQBE@Z.c)
 *     _WPP_SF__guid_d@24 @ 0x69B917B1 (_WPP_SF__guid_d@24.c)
 *     _CPublishedMessage_CreateInstance@12 @ 0x69C51C57 (_CPublishedMessage_CreateInstance@12.c)
 */

int __userpurge GetObjectCollectionFromMessagePayload@<eax>(
        int a1@<ecx>,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IObjectCollection **a5)
{
  IStream *v6; // eax
  int v7; // ecx
  IStream *v8; // esi
  int PrivateBuffer; // edi
  bool v10; // zf
  int v11; // eax
  int v12; // eax
  IStream *v13; // ebx
  _DWORD *v14; // eax
  int v15; // ecx
  _DWORD *v16; // eax
  int v17; // ecx
  const struct _GUID *v19; // [esp+0h] [ebp-3Ch]
  struct _GUID *v20; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v21; // [esp+4h] [ebp-38h]
  const struct _GUID *v22; // [esp+4h] [ebp-38h]
  IStream *v23; // [esp+14h] [ebp-28h]
  unsigned int v24[2]; // [esp+18h] [ebp-24h] BYREF
  struct IUnknown v25; // [esp+20h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+24h] [ebp-18h] BYREF
  void *v27; // [esp+28h] [ebp-14h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-10h] BYREF
  void *v29; // [esp+30h] [ebp-Ch] BYREF
  unsigned int v30; // [esp+34h] [ebp-8h] BYREF

  *(_DWORD *)a3 = 0;
  v6 = SHCreateMemStream(0, 0);
  v8 = v6;
  v23 = v6;
  if ( v6 )
  {
    PrivateBuffer = TextToBinary(v7, (unsigned __int16 *)a2, v6);
    if ( PrivateBuffer < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_52;
      v17 = 151;
    }
    else
    {
      PrivateBuffer = CoCreateInstance(
                        &CLSID_HomeGroupCollection,
                        0,
                        1u,
                        &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                        &ppv);
      if ( PrivateBuffer >= 0 )
      {
        v10 = IsEqualGUID(v19, v21) == 0;
        v11 = *(_DWORD *)ppv;
        if ( v10 )
          v12 = (*(int (__thiscall **)(_DWORD, LPVOID, int, GUID *, void **))(v11 + 20))(
                  *(_DWORD *)(v11 + 20),
                  ppv,
                  a1,
                  &_GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v27);
        else
          v12 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(v11 + 24))(
                  *(_DWORD *)(v11 + 24),
                  ppv,
                  &_GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v27);
        PrivateBuffer = v12;
        if ( v12 < 0 )
        {
          if ( IsEqualGUID(v20, v22) )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                149,
                (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 24),
                *((_DWORD *)WPP_GLOBAL_Control + 25),
                PrivateBuffer);
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF__guid_d(
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              a1,
              PrivateBuffer);
          }
          goto LABEL_44;
        }
        PrivateBuffer = IUnknown_GetPrivateBuffer(
                          (int)&v30,
                          v23,
                          &v25,
                          &v20->Data1,
                          (const unsigned __int8 *const *)v22);
        if ( PrivateBuffer < 0 )
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            goto LABEL_36;
          v15 = 147;
        }
        else
        {
          v24[0] = v30;
          v24[1] = (unsigned int)v25.__vftable;
          PrivateBuffer = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, LPVOID *))(*(_DWORD *)v27 + 44))(
                            *(_DWORD *)(*(_DWORD *)v27 + 44),
                            v27,
                            v24,
                            &pv);
          if ( PrivateBuffer >= 0 )
          {
            v13 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v13 )
            {
              PrivateBuffer = CPublishedMessage_CreateInstance(&v29);
              if ( PrivateBuffer < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_d(
                    144,
                    (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                    *((_DWORD *)WPP_GLOBAL_Control + 24),
                    *((_DWORD *)WPP_GLOBAL_Control + 25),
                    PrivateBuffer);
                }
              }
              else
              {
                PrivateBuffer = (*(int (__thiscall **)(_DWORD, void *, IStream *))(*(_DWORD *)v29 + 20))(
                                  *(_DWORD *)(*(_DWORD *)v29 + 20),
                                  v29,
                                  v13);
                if ( PrivateBuffer < 0 )
                {
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    WPP_SF_d(
                      143,
                      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                      *((_DWORD *)WPP_GLOBAL_Control + 24),
                      *((_DWORD *)WPP_GLOBAL_Control + 25),
                      PrivateBuffer);
                  }
                }
                else
                {
                  PrivateBuffer = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const unsigned __int16 *))v29)(
                                    **(_DWORD **)v29,
                                    v29,
                                    &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                    a3);
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
              }
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v13->Release)(v13->Release, v13);
            }
            else
            {
              PrivateBuffer = -2147024882;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  145,
                  (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                  *((_DWORD *)WPP_GLOBAL_Control + 24),
                  *((_DWORD *)WPP_GLOBAL_Control + 25),
                  14);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_36;
          }
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_36:
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
LABEL_44:
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            v8 = v23;
LABEL_52:
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v8->Release)(v8->Release, v8);
            return PrivateBuffer;
          }
          v15 = 146;
        }
        WPP_SF_d(v15, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v14[24], v14[25], PrivateBuffer);
        goto LABEL_36;
      }
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_52;
      v17 = 150;
    }
    WPP_SF_d(v17, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v16[24], v16[25], PrivateBuffer);
    goto LABEL_52;
  }
  PrivateBuffer = -2147024882;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      152,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      14);
  return PrivateBuffer;
}
