/*
 * XREFs of ?QueryService@CPickerController@@UAGJABU_GUID@@0PAPAX@Z @ 0x10325680
 * Callers:
 *     ?QueryService@CFilePickerController@@UAGJABU_GUID@@0PAPAX@Z @ 0x10338240 (-QueryService@CFilePickerController@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@123@ABU_GUID@@PAPAX@Z @ 0x103224FD (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEv.c)
 *     ?CreateDefaultTaskScheduler@@YGJABU_GUID@@PAPAX@Z @ 0x10323366 (-CreateDefaultTaskScheduler@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CPickerController::QueryService(
        CPickerController *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  int v4; // edi
  int v5; // ecx
  _DWORD **v7; // ecx
  HRESULT DefaultTaskScheduler; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-Ch]
  const struct _GUID *v14; // [esp+0h] [ebp-Ch]
  const struct _GUID *v15; // [esp+0h] [ebp-Ch]
  const struct _GUID *v16; // [esp+0h] [ebp-Ch]
  const struct _GUID *v17; // [esp+0h] [ebp-Ch]
  const struct _GUID *v18; // [esp+0h] [ebp-Ch]
  const struct _GUID *v19; // [esp+0h] [ebp-Ch]
  const struct _GUID *v20; // [esp+0h] [ebp-Ch]
  const struct _GUID *v21; // [esp+0h] [ebp-Ch]
  const struct _GUID *v22; // [esp+0h] [ebp-Ch]
  const struct _GUID *v23; // [esp+0h] [ebp-Ch]
  const struct _GUID *v24; // [esp+0h] [ebp-Ch]
  const struct _GUID *v25; // [esp+0h] [ebp-Ch]
  const struct _GUID *v26; // [esp+0h] [ebp-Ch]
  const struct _GUID *v27; // [esp+4h] [ebp-8h]
  const struct _GUID *v28; // [esp+4h] [ebp-8h]
  const struct _GUID *v29; // [esp+4h] [ebp-8h]
  const struct _GUID *v30; // [esp+4h] [ebp-8h]
  const struct _GUID *v31; // [esp+4h] [ebp-8h]
  const struct _GUID *v32; // [esp+4h] [ebp-8h]
  const struct _GUID *v33; // [esp+4h] [ebp-8h]
  const struct _GUID *v34; // [esp+4h] [ebp-8h]
  const struct _GUID *v35; // [esp+4h] [ebp-8h]
  const struct _GUID *v36; // [esp+4h] [ebp-8h]
  const struct _GUID *v37; // [esp+4h] [ebp-8h]
  const struct _GUID *v38; // [esp+4h] [ebp-8h]
  const struct _GUID *v39; // [esp+4h] [ebp-8h]
  const struct _GUID *v40; // [esp+4h] [ebp-8h]
  const struct _GUID *v41; // [esp+4h] [ebp-8h]
  const struct _GUID *v42; // [esp+4h] [ebp-8h]
  const struct _GUID *v43; // [esp+4h] [ebp-8h]

  *a4 = 0;
  v4 = -2147467259;
  if ( IsEqualGUID(v10, v27)
    || IsEqualGUID(v11, v28)
    || IsEqualGUID(v12, v29)
    || IsEqualGUID(v13, v30)
    || IsEqualGUID(v14, v31)
    || IsEqualGUID(v15, v32)
    || IsEqualGUID(v16, v33)
    || IsEqualGUID(v17, v34)
    || IsEqualGUID(v18, v35)
    || IsEqualGUID(v19, v36)
    || IsEqualGUID(v20, v37)
    || IsEqualGUID(v21, v38)
    || IsEqualGUID(v22, v39)
    || IsEqualGUID(v23, v40)
    || IsEqualGUID(v24, v41) )
  {
    return (**((int (__thiscall ***)(_DWORD, char *, struct _GUID *, void **))this - 1))(
             **((_DWORD **)this - 1),
             (char *)this - 4,
             a3,
             a4);
  }
  if ( IsEqualGUID(v25, v42) )
  {
    v5 = *((_DWORD *)this + 55);
    if ( v5 )
      return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>>(
               v5,
               a3,
               a4);
  }
  else if ( IsEqualGUID(v26, v43) )
  {
    v7 = (_DWORD **)*((_DWORD *)this + 65);
    if ( v7 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, struct _GUID *, void **))**v7)(**v7, v7, a3, a4);
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 65);
    DefaultTaskScheduler = CreateDefaultTaskScheduler((_DWORD *)this + 65, (int)this);
    v7 = (_DWORD **)*((_DWORD *)this + 65);
    v4 = DefaultTaskScheduler;
    if ( v7 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, struct _GUID *, void **))**v7)(**v7, v7, a3, a4);
  }
  return v4;
}
