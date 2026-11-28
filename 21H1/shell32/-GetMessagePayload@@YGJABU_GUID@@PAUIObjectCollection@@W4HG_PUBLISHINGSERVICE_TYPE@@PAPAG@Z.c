/*
 * XREFs of ?GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z @ 0x69B8A888
 * Callers:
 *     ?PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PBG@Z @ 0x69B8C903 (-PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PB.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16 (-_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectColle.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?BinaryToText@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PAUIStream@@KPAPAG@Z @ 0x69A86269 (-BinaryToText@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PAUIStream@@KPAPAG@Z.c)
 *     ?IUnknown_GetPrivateBuffer@@YGJPAUIUnknown@@PAIPBQBE@Z @ 0x69AF3992 (-IUnknown_GetPrivateBuffer@@YGJPAUIUnknown@@PAIPBQBE@Z.c)
 *     _WPP_SF__guid_d@24 @ 0x69B917B1 (_WPP_SF__guid_d@24.c)
 */

HRESULT __fastcall GetMessagePayload(unsigned int a1, void *a2, int a3, unsigned int *a4)
{
  HRESULT PrivateBuffer; // edi
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD **v8; // ebx
  int v9; // ecx
  IStream *v10; // esi
  _DWORD *v11; // eax
  int v12; // ecx
  _DWORD *v13; // eax
  int v14; // ecx
  unsigned int *v16; // [esp+0h] [ebp-38h]
  const unsigned __int8 *const *v17; // [esp+4h] [ebp-34h]
  unsigned int v18[2]; // [esp+10h] [ebp-28h] BYREF
  struct IUnknown v19; // [esp+18h] [ebp-20h] BYREF
  void *v20; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v21; // [esp+20h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+24h] [ebp-14h] BYREF
  LPVOID pv; // [esp+28h] [ebp-10h] BYREF
  unsigned int v24; // [esp+2Ch] [ebp-Ch] BYREF
  unsigned int v25; // [esp+30h] [ebp-8h] BYREF

  v25 = a1;
  v21 = a2;
  *a4 = 0;
  PrivateBuffer = -2147024882;
  pv = SHCreateMemStream(0, 0);
  if ( pv )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           &v24);
    PrivateBuffer = v6;
    if ( v6 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        131,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v6);
    }
    v7 = 0;
    if ( PrivateBuffer >= 0 )
    {
      do
      {
        if ( v7 >= v24 )
          break;
        PrivateBuffer = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, LPVOID *))(*(_DWORD *)v21 + 16))(
                          *(_DWORD *)(*(_DWORD *)v21 + 16),
                          v21,
                          v7,
                          &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                          &ppv);
        if ( PrivateBuffer < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF_Dd(
              133,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              v7,
              PrivateBuffer);
        }
        else
        {
          PrivateBuffer = (*(int (__thiscall **)(_DWORD, LPVOID, bool))(*(_DWORD *)ppv + 72))(
                            *(_DWORD *)(*(_DWORD *)ppv + 72),
                            ppv,
                            a3 == 1);
          if ( PrivateBuffer < 0
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_Dd(
              132,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              v7,
              PrivateBuffer);
          }
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        ++v7;
      }
      while ( PrivateBuffer >= 0 );
      if ( PrivateBuffer >= 0 )
      {
        PrivateBuffer = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v21)(
                          **(_DWORD **)v21,
                          v21,
                          &_GUID_00000109_0000_0000_c000_000000000046,
                          &v20);
        if ( PrivateBuffer >= 0 )
        {
          v8 = (_DWORD **)pv;
          PrivateBuffer = (*(int (__thiscall **)(_DWORD, void *, LPVOID, int))(*(_DWORD *)v20 + 24))(
                            *(_DWORD *)(*(_DWORD *)v20 + 24),
                            v20,
                            pv,
                            1);
          if ( PrivateBuffer < 0 )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            {
              goto LABEL_54;
            }
            v14 = 140;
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
              PrivateBuffer = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, GUID *, void **))(*(_DWORD *)ppv + 20))(
                                *(_DWORD *)(*(_DWORD *)ppv + 20),
                                ppv,
                                v25,
                                &_GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                                &v21);
              if ( PrivateBuffer < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF__guid_d(
                    *((_DWORD *)WPP_GLOBAL_Control + 24),
                    *((_DWORD *)WPP_GLOBAL_Control + 25),
                    v25,
                    PrivateBuffer);
                }
                goto LABEL_46;
              }
              PrivateBuffer = IUnknown_GetPrivateBuffer((int)&v25, v8, &v19, v16, v17);
              if ( PrivateBuffer < 0 )
              {
                v11 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
                {
                  goto LABEL_42;
                }
                v12 = 137;
              }
              else
              {
                v18[0] = v25;
                v18[1] = (unsigned int)v19.__vftable;
                PrivateBuffer = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, LPVOID *))(*(_DWORD *)v21 + 40))(
                                  *(_DWORD *)(*(_DWORD *)v21 + 40),
                                  v21,
                                  v18,
                                  &pv);
                if ( PrivateBuffer >= 0 )
                {
                  v10 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
                  if ( v10 )
                  {
                    PrivateBuffer = BinaryToText(v9, (int)v10, *(_DWORD *)pv, a4);
                    if ( PrivateBuffer < 0
                      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                    {
                      WPP_SF_d(
                        134,
                        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                        *((_DWORD *)WPP_GLOBAL_Control + 24),
                        *((_DWORD *)WPP_GLOBAL_Control + 25),
                        PrivateBuffer);
                    }
                    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v10->Release)(
                      v10->Release,
                      v10);
                  }
                  else
                  {
                    PrivateBuffer = -2147024882;
                    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                    {
                      WPP_SF_d(
                        135,
                        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                        *((_DWORD *)WPP_GLOBAL_Control + 24),
                        *((_DWORD *)WPP_GLOBAL_Control + 25),
                        14);
                    }
                  }
                  CoTaskMemFree(*((LPVOID *)pv + 1));
                  CoTaskMemFree(pv);
                  goto LABEL_42;
                }
                v11 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
                {
LABEL_42:
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
LABEL_46:
                  (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
LABEL_54:
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
LABEL_59:
                  ((void (__thiscall *)(_DWORD, _DWORD **))(*v8)[2])((*v8)[2], v8);
                  return PrivateBuffer;
                }
                v12 = 136;
              }
              WPP_SF_d(v12, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v11[24], v11[25], PrivateBuffer);
              goto LABEL_42;
            }
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            {
              goto LABEL_54;
            }
            v14 = 139;
          }
          WPP_SF_d(v14, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v13[24], v13[25], PrivateBuffer);
          goto LABEL_54;
        }
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            141,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            PrivateBuffer);
      }
    }
    v8 = (_DWORD **)pv;
    goto LABEL_59;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      142,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      14);
  return PrivateBuffer;
}
