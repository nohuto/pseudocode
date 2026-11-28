/*
 * XREFs of ?RemoveFrame@CDCompAbstractThumbnail@@MAGXXZ @ 0x100DEEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E2370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_100E2370.c)
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AAEXXZ @ 0x100E23D7 (-_DestroyFrameVisuals@DCompThumbnailFrame@@AAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022C540 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCom_ea_1022C540.c)
 */

void __stdcall CDCompAbstractThumbnail::RemoveFrame(CDCompAbstractThumbnail *this)
{
  _DWORD *v1; // edi
  void (__thiscall *v2)(_DWORD, char *); // esi
  int v3; // edi
  void (__stdcall *v4)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // esi
  GUID *v5; // ecx
  unsigned int v6; // esi
  GUID *v7; // edx
  unsigned int Data1; // eax
  int v9; // eax
  int v10; // ecx
  void (__stdcall *v11)(CSwitchThumbnailDeviceManager *, bool); // esi
  int v12; // eax
  int (__stdcall *v13)(_DWORD); // esi
  void *v14; // eax
  void *v15; // eax
  int v16; // ecx
  int v17; // ecx
  double v18; // st7
  int v19; // eax
  int v20; // ecx
  HTHUMBNAIL *v21; // ebx
  unsigned int v22; // esi
  bool v23; // cf
  unsigned __int8 v24; // al
  unsigned __int8 v25; // al
  unsigned __int8 Data1_high; // al
  int i; // edi
  char *v28; // [esp+1Ch] [ebp-6Ch]
  unsigned int v29; // [esp+20h] [ebp-68h]
  const char *v30; // [esp+24h] [ebp-64h]
  int v31; // [esp+28h] [ebp-60h]
  char *v32; // [esp+44h] [ebp-44h]
  int v33; // [esp+48h] [ebp-40h]
  _DWORD v34[6]; // [esp+50h] [ebp-38h] BYREF
  __int64 v35; // [esp+68h] [ebp-20h]
  __int64 v36; // [esp+70h] [ebp-18h]
  int v37; // [esp+84h] [ebp-4h]

  v1 = (_DWORD *)((char *)this - 12);
  v32 = (char *)this - 12;
  if ( this != (CDCompAbstractThumbnail *)12 )
  {
    v28 = (char *)this - 12;
    v2 = *(void (__thiscall **)(_DWORD, char *))(*v1 + 4);
    if ( (char *)v2 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v28);
    else
      v2(*(_DWORD *)(*v1 + 4), v28);
  }
  v37 = 0;
  v3 = v1[70];
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  LOBYTE(v37) = 1;
  v33 = v3;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  LOBYTE(v37) = 3;
  if ( v3 )
  {
    v4 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_DWORD *)v3 + 12);
    if ( v4 == CSwitchThumbnailDeviceManager::BeginUpdates )
    {
      v5 = &GUID_NULL;
      v6 = 12;
      v7 = &GUID_NULL;
      while ( 1 )
      {
        Data1 = v5->Data1;
        if ( v5->Data1 != v7->Data1 )
          break;
        v5 = (GUID *)((char *)v5 + 4);
        v7 = (GUID *)((char *)v7 + 4);
        v23 = v6 < 4;
        v6 -= 4;
        if ( v23 )
          goto LABEL_13;
      }
      v23 = (unsigned __int8)Data1 < LOBYTE(v7->Data1);
      if ( (_BYTE)Data1 == LOBYTE(v7->Data1) )
      {
        v24 = BYTE1(v5->Data1);
        v23 = v24 < BYTE1(v7->Data1);
        if ( v24 == BYTE1(v7->Data1) )
        {
          v25 = BYTE2(v5->Data1);
          v23 = v25 < BYTE2(v7->Data1);
          if ( v25 == BYTE2(v7->Data1) )
          {
            Data1_high = HIBYTE(v5->Data1);
            v23 = Data1_high < HIBYTE(v7->Data1);
            if ( Data1_high == HIBYTE(v7->Data1) )
            {
LABEL_13:
              v9 = 0;
              goto LABEL_14;
            }
          }
        }
      }
      v9 = v23 ? -1 : 1;
LABEL_14:
      if ( v9 )
        *(GUID *)(v3 + 92) = GUID_NULL;
      if ( ++*(_DWORD *)(v3 + 76) == 1 )
      {
        v17 = *(_DWORD *)(v3 + 12);
        if ( v17 )
        {
          if ( *(_DWORD *)(v3 + 28) )
          {
            memset(v34, 0, sizeof(v34));
            v35 = 0LL;
            v36 = 0LL;
            (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v17 + 20))(
              *(_DWORD *)(*(_DWORD *)v17 + 20),
              v17,
              v34);
            v18 = (double)v36 / (double)v35;
            v19 = *(_DWORD *)(v3 + 28);
            *(double *)(v3 + 84) = v18;
            (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v19 + 36))(
              *(_DWORD *)(*(_DWORD *)v19 + 36),
              v19,
              LODWORD(v18),
              HIDWORD(*(unsigned __int64 *)&v18),
              0);
          }
        }
      }
    }
    else
    {
      ((void (__thiscall *)(void (__stdcall *)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *), int, GUID *))v4)(
        v4,
        v3,
        &GUID_NULL);
    }
  }
  LOBYTE(v37) = 5;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  v37 = 6;
  v10 = *((_DWORD *)this + 21);
  if ( v10 )
  {
    v14 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v10 + 68))(
                    *(_DWORD *)(*(_DWORD *)v10 + 68),
                    v10,
                    *((_DWORD *)this + 38));
    if ( (int)v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v14,
        v29,
        v30,
        v31);
    DCompThumbnailFrame::_DestroyFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 100));
    v15 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 21) + 68))(
                    *(_DWORD *)(**((_DWORD **)this + 21) + 68),
                    *((_DWORD *)this + 21),
                    *((_DWORD *)this + 58));
    if ( (int)v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v15,
        v29,
        v30,
        v31);
    DCompThumbnailFrame::_DestroyFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 180));
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this - 1) + 68))(
      *(_DWORD *)(**((_DWORD **)this - 1) + 68),
      *((_DWORD *)this - 1),
      *((_DWORD *)this + 21));
    v16 = *((_DWORD *)this + 21);
    if ( v16 )
    {
      *((_DWORD *)this + 21) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
  }
  v37 = 8;
  if ( v3 )
  {
    v11 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *, bool))(*(_DWORD *)v3 + 16);
    if ( v11 == CSwitchThumbnailDeviceManager::EndUpdates
      && (v11 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *, bool))(*(_DWORD *)v3 + 20),
          v12 = *(_DWORD *)(v3 + 76) - 1,
          *(_DWORD *)(v3 + 76) = v12,
          v11 == CSwitchThumbnailDeviceManager::CommitIfNotBatched) )
    {
      if ( !v12 )
      {
        v20 = *(_DWORD *)(v3 + 12);
        if ( v20 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v20 + 12))(
            *(_DWORD *)(*(_DWORD *)v20 + 12),
            *(_DWORD *)(v3 + 12));
          *(GUID *)(v3 + 92) = GUID_NULL;
          v21 = *(HTHUMBNAIL **)(v3 + 56);
          v22 = &v21[*(_DWORD *)(v3 + 60)] >= v21 ? (unsigned int)(4 * *(_DWORD *)(v3 + 60) + 3) >> 2 : 0;
          if ( v22 )
          {
            for ( i = 0; i != v22; ++i )
              DwmUnregisterThumbnail(*v21++);
            v3 = v33;
          }
          if ( *(_DWORD *)(v3 + 56) )
          {
            CoTaskMemFree(*(LPVOID *)(v3 + 56));
            *(_DWORD *)(v3 + 56) = 0;
          }
          *(_DWORD *)(v3 + 60) = 0;
          *(_DWORD *)(v3 + 68) = 0;
        }
      }
    }
    else
    {
      ((void (__thiscall *)(void (__stdcall *)(CSwitchThumbnailDeviceManager *, bool), int, _DWORD))v11)(v11, v3, 0);
    }
  }
  if ( v33 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v33 + 8))(*(_DWORD *)(*(_DWORD *)v33 + 8), v33);
  LOBYTE(v37) = 7;
  if ( this != (CDCompAbstractThumbnail *)12 )
  {
    v13 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v32 + 8);
    if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::Release(v32);
    }
    else if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v32);
    }
    else
    {
      ((void (__thiscall *)(_DWORD, char *))v13)(*(_DWORD *)(*(_DWORD *)v32 + 8), v32);
    }
  }
  v37 = -1;
}
