/*
 * XREFs of ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPAU3@@Z @ 0x10385DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsMaximizedView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC17C (-IsMaximizedView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YG_NPAUIApplicationView@@PAUIImmersiveMonitor@@@Z @ 0x101BC19A (-IsViewOnMonitor@ApplicationViewHelpers@@YG_NPAUIApplicationView@@PAUIImmersiveMonitor@@@Z.c)
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QAEAAV012@PAUIObjectArray@@@Z @ 0x103857EA (--4-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QAEAAV012@PAUIObjectArray@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z @ 0x1038C5A6 (-IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z @ 0x1038C66C (-IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z.c)
 */

void *__stdcall CShellSnapComponent::GetOnscreenViewsForMonitor(
        CShellSnapComponent *this,
        struct IImmersiveMonitor *a2,
        struct IObjectArray *a3,
        struct IObjectArray **a4)
{
  int v4; // eax
  int (__thiscall *v5)(_DWORD, struct IImmersiveMonitor *, _DWORD *); // esi
  void *v6; // eax
  void *v7; // esi
  void *v8; // eax
  int v9; // edx
  int v10; // esi
  int v11; // ebx
  CEnumerableObjectCollection *v12; // edi
  void *v13; // eax
  char IsMaximizedView; // al
  void *IsUnoccluded; // eax
  void *v16; // eax
  const struct _GUID *v18; // [esp+28h] [ebp-40h]
  SnapLayoutHelpers *v19; // [esp+28h] [ebp-40h]
  char *v20; // [esp+2Ch] [ebp-3Ch]
  char *v21; // [esp+2Ch] [ebp-3Ch]
  const struct Geometry::CRect *v22; // [esp+30h] [ebp-38h]
  _DWORD **v23; // [esp+34h] [ebp-34h] BYREF
  bool IsSnappedWindow; // [esp+3Ah] [ebp-2Eh]
  char v25; // [esp+3Bh] [ebp-2Dh] BYREF
  CEnumerableObjectCollection *v26; // [esp+3Ch] [ebp-2Ch] BYREF
  int v27; // [esp+40h] [ebp-28h] BYREF
  unsigned int v28; // [esp+44h] [ebp-24h] BYREF
  struct IImmersiveMonitor *v29; // [esp+48h] [ebp-20h]
  int v30; // [esp+4Ch] [ebp-1Ch] BYREF
  struct IObjectArray **v31; // [esp+50h] [ebp-18h]
  _DWORD v32[4]; // [esp+54h] [ebp-14h] BYREF
  void *retaddr; // [esp+6Ch] [ebp+4h]

  *a4 = 0;
  v31 = a4;
  v4 = *(_DWORD *)a2;
  memset(v32, 0, sizeof(v32));
  v5 = *(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, _DWORD *))(v4 + 44);
  v29 = a2;
  v6 = (void *)v5(v5, a2, v32);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      239,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v6,
      (unsigned int)v18,
      v20,
      (int)v22);
    return v7;
  }
  v27 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  v8 = (void *)CEnumerableObjectCollection::CreateInstance(&v27, v18, (void **)v20);
  v7 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      242,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v8,
      (unsigned int)v19,
      v21,
      (int)v22);
    goto LABEL_28;
  }
  v26 = 0;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::operator=(&v26, (CEnumerableObjectCollection *)a3);
  }
  else
  {
    v10 = *((_DWORD *)this + 6);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v26);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, CEnumerableObjectCollection **))(*(_DWORD *)v10 + 16))(
                   *(_DWORD *)(*(_DWORD *)v10 + 16),
                   v10,
                   &v26);
    if ( (int)v7 < 0 )
    {
      v9 = 253;
      goto LABEL_26;
    }
  }
  v7 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v26 + 12))(
                 *(_DWORD *)(*(_DWORD *)v26 + 12),
                 v26,
                 &v28);
  if ( (int)v7 < 0 )
  {
    v9 = 258;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      v9,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v7,
      (unsigned int)v19,
      v21,
      (int)v22);
    goto LABEL_27;
  }
  v11 = 0;
  if ( !v28 )
  {
LABEL_24:
    v7 = (void *)(**(int (__thiscall ***)(_DWORD, int, GUID *, struct IObjectArray **))v27)(
                   **(_DWORD **)v27,
                   v27,
                   &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   v31);
    if ( (int)v7 >= 0 )
      goto LABEL_27;
    v9 = 296;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v23 = 0;
    v12 = v26;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    v13 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int, GUID *, _DWORD ***))(*(_DWORD *)v12 + 16))(
                    *(_DWORD *)(*(_DWORD *)v12 + 16),
                    v12,
                    v11,
                    &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                    &v23);
    if ( (int)v13 < 0 )
      goto LABEL_15;
    if ( !ApplicationViewHelpers::IsViewOnMonitor((int)v23, (int)v29) )
      goto LABEL_22;
    v13 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v23)[11])((*v23)[11], v23, &v30);
    if ( (int)v13 < 0 )
    {
LABEL_15:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        v13,
        (unsigned int)v19,
        v21,
        (int)v22);
      goto LABEL_22;
    }
    if ( !v30 )
      goto LABEL_22;
    IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(v19, (struct IApplicationView *)v21, v22);
    IsMaximizedView = ApplicationViewHelpers::IsMaximizedView(v23);
    if ( !IsSnappedWindow && !IsMaximizedView )
      goto LABEL_22;
    IsUnoccluded = (void *)SnapLayoutHelpers::IsUnoccluded(
                             0,
                             (struct IApplicationView *)&v25,
                             (struct IObjectArray *)v19,
                             (struct IApplicationView *)v21,
                             (bool *)v22);
    if ( (int)IsUnoccluded < 0 )
      break;
    if ( v25 )
      goto LABEL_21;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    if ( !IsSnappedWindow )
      goto LABEL_24;
LABEL_23:
    if ( ++v11 >= v28 )
      goto LABEL_24;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    IsUnoccluded,
    (unsigned int)v19,
    v21,
    (int)v22);
LABEL_21:
  v16 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD **))(*(_DWORD *)v27 + 20))(
                  *(_DWORD *)(*(_DWORD *)v27 + 20),
                  v27,
                  v23);
  v7 = v16;
  if ( (int)v16 >= 0 )
  {
LABEL_22:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    290,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    v16,
    (unsigned int)v19,
    v21,
    (int)v22);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
LABEL_27:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v26);
LABEL_28:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  return v7;
}
