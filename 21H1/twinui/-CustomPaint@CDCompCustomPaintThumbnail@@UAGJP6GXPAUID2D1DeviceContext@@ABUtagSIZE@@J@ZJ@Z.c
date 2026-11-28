/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUID2D1DeviceContext@@ABUtagSIZE@@J@ZJ@Z @ 0x100DE800
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z @ 0x100E1200 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z @ 0x100E1310 (-EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022C540 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCom_ea_1022C540.c)
 */

int __stdcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__stdcall *a2)(struct ID2D1DeviceContext *, const struct tagSIZE *, int),
        int a3)
{
  _DWORD *v3; // esi
  void (__thiscall *v4)(_DWORD, char *); // edi
  CSwitchThumbnailDeviceManager *v5; // esi
  CSwitchThumbnailDeviceManager *v6; // ecx
  void (__stdcall *v7)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // edi
  int v8; // edi
  int v9; // ecx
  CSwitchThumbnailDeviceManager *v10; // ecx
  void (__stdcall *v11)(CSwitchThumbnailDeviceManager *__hidden, bool); // esi
  char *v12; // ecx
  int (__stdcall *v13)(_DWORD); // esi
  int v15; // edx
  char *v16; // [esp-4h] [ebp-60h]
  int v17; // [esp+14h] [ebp-48h] BYREF
  int v18; // [esp+18h] [ebp-44h]
  float v19; // [esp+1Ch] [ebp-40h]
  float v20; // [esp+20h] [ebp-3Ch]
  char *v21; // [esp+24h] [ebp-38h]
  CSwitchThumbnailDeviceManager *v22; // [esp+28h] [ebp-34h] BYREF
  int v23; // [esp+2Ch] [ebp-30h]
  int v24; // [esp+30h] [ebp-2Ch] BYREF
  float v25[9]; // [esp+34h] [ebp-28h] BYREF
  int v26; // [esp+58h] [ebp-4h]

  v3 = (_DWORD *)((char *)this - 12);
  v21 = (char *)this - 12;
  if ( this != (CDCompCustomPaintThumbnail *)12 )
  {
    v16 = (char *)this - 12;
    v4 = *(void (__thiscall **)(_DWORD, char *))(*v3 + 4);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v16);
    else
      v4(*(_DWORD *)(*v3 + 4), v16);
  }
  v26 = 0;
  v5 = (CSwitchThumbnailDeviceManager *)v3[70];
  v19 = *(float *)&v5;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v5 + 4))(
      *(_DWORD *)(*(_DWORD *)v5 + 4),
      v5);
  LOBYTE(v26) = 1;
  v20 = COERCE_FLOAT(&v22);
  v6 = v5;
  v22 = v5;
  if ( v5 )
  {
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v5 + 4))(
      *(_DWORD *)(*(_DWORD *)v5 + 4),
      v5);
    v6 = v22;
  }
  v23 = 0;
  LOBYTE(v26) = 3;
  if ( v6 )
  {
    v7 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_DWORD *)v6 + 12);
    if ( v7 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v6, &GUID_NULL);
    else
      ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *, GUID *))v7)(
        *(_DWORD *)(*(_DWORD *)v6 + 12),
        v6,
        &GUID_NULL);
    if ( v23 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v23 + 12))(*(_DWORD *)(*(_DWORD *)v23 + 12), v23);
  }
  LOBYTE(v26) = 0;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  v26 = 5;
  v17 = 0;
  v18 = 0;
  v24 = 0;
  v8 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, int *, int *))(**((_DWORD **)this + 91) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 91) + 12),
         *((_DWORD *)this + 91),
         0,
         &_GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
         &v24,
         &v17);
  if ( v8 >= 0 )
  {
    v20 = (float)v17;
    v19 = (float)v18;
    v25[0] = 1.0;
    v25[1] = 0.0;
    v25[2] = 0.0;
    v25[3] = 1.0;
    v25[4] = v20;
    v25[5] = v19;
    (*(void (__thiscall **)(_DWORD, int, float *))(*(_DWORD *)v24 + 120))(*(_DWORD *)(*(_DWORD *)v24 + 120), v24, v25);
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v24 + 188))(*(_DWORD *)(*(_DWORD *)v24 + 188), v24, 0);
    ((void (__thiscall *)(void (__stdcall *)(struct ID2D1DeviceContext *, const struct tagSIZE *, int), int, char *, int))a2)(
      a2,
      v24,
      (char *)this + 368,
      a3);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 91) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 91) + 16),
      *((_DWORD *)this + 91));
  }
  LOBYTE(v26) = 4;
  v9 = v24;
  if ( v24 )
  {
    v24 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  v26 = 6;
  v10 = v22;
  if ( v22 )
  {
    v11 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(*(_DWORD *)v22 + 16);
    if ( v11 == CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(v22, 0);
    else
      ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *, _DWORD))v11)(
        *(_DWORD *)(*(_DWORD *)v22 + 16),
        v22,
        0);
    v10 = v22;
  }
  if ( v23 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v23 + 16))(*(_DWORD *)(*(_DWORD *)v23 + 16), v23);
    v15 = v23;
    v10 = v22;
    if ( v23 )
    {
      v23 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      v10 = v22;
    }
  }
  if ( v10 )
  {
    v22 = 0;
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v10 + 8))(
      *(_DWORD *)(*(_DWORD *)v10 + 8),
      v10);
  }
  v26 = -1;
  v12 = v21;
  if ( v21 )
  {
    v21 = 0;
    v13 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v12 + 8);
    if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v12);
    else
      ((void (__thiscall *)(_DWORD, char *))v13)(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v8;
}
