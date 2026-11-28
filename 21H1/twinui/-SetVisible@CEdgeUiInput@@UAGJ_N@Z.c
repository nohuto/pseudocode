/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UAGJ_N@Z @ 0x100BF420
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YG_NXZ @ 0x102361AB (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YG_NXZ.c)
 */

int __stdcall CEdgeUiInput::SetVisible(CEdgeUiInput *this, bool a2)
{
  int v2; // ecx
  void **v3; // ebx
  char v4; // bl
  int v5; // ecx
  char v6; // bl
  NTSTATUS v7; // eax
  void *v8; // eax
  bool v9; // sf
  char v10; // bh
  bool v11; // zf
  unsigned int v12; // eax
  TabletModeHelpers *v15; // [esp-14h] [ebp-4Ch]
  const char *v16; // [esp-10h] [ebp-48h]
  int v17; // [esp-Ch] [ebp-44h]
  int v18; // [esp+0h] [ebp-38h]
  char v19; // [esp+17h] [ebp-21h]
  int CallbackContext; // [esp+18h] [ebp-20h] BYREF
  ULONG ChangeStamp; // [esp+20h] [ebp-18h] BYREF
  void *ppvOut; // [esp+24h] [ebp-14h] BYREF
  _BYTE v23[12]; // [esp+2Ch] [ebp-Ch] BYREF

  v2 = *((_DWORD *)this + 13);
  v3 = (void **)((char *)this + 52);
  HIBYTE(ppvOut) = 0;
  if ( v2 )
  {
    *v3 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_FullScreenManager,
         &_GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
         v3) < 0 )
  {
    v4 = HIBYTE(ChangeStamp);
    goto LABEL_11;
  }
  ppvOut = 0;
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut) < 0
    || (*(int (__thiscall **)(_DWORD, void *, void *, _BYTE *))(*(_DWORD *)*v3 + 12))(
         *(_DWORD *)(*(_DWORD *)*v3 + 12),
         *v3,
         ppvOut,
         v23) < 0 )
  {
    goto LABEL_8;
  }
  if ( !ChangeStamp )
  {
    v19 = 0;
LABEL_8:
    v4 = v19;
    goto LABEL_9;
  }
  v4 = 1;
LABEL_9:
  v5 = CallbackContext;
  if ( CallbackContext )
  {
    CallbackContext = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
LABEL_11:
  *((_BYTE *)this + 71) = v4;
  CallbackContext = 0;
  v6 = 0;
  v7 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         (PWNF_USER_CALLBACK)TabletModeHelpers::QueryTabletModeCallback,
         &CallbackContext,
         0);
  v8 = (void *)RtlNtStatusToDosError(v7);
  v9 = (int)v8 < 0;
  if ( (int)v8 > 0 )
  {
    v8 = (void *)((unsigned __int16)v8 | 0x80070000);
    v9 = (int)v8 < 0;
  }
  if ( v9 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      v8,
      (unsigned int)v15,
      v16,
      v17);
    goto LABEL_16;
  }
  if ( v18 != 1 )
  {
    v6 = 0;
LABEL_16:
    v10 = 0;
    goto LABEL_17;
  }
  v6 = 1;
  if ( !TabletModeHelpers::IsTabletModeAutoHideEnabled(v15) )
    goto LABEL_16;
  v10 = 1;
LABEL_17:
  v11 = !IsWindowVisible(*((HWND *)this + 15));
  v12 = *((_DWORD *)this + 14);
  switch ( v12 )
  {
    case 4u:
      if ( CEdgeUiInput::s_fDisableTopLeft )
        a2 = 0;
      goto LABEL_23;
    case 5u:
      if ( CEdgeUiInput::s_fDisableTopRight )
        a2 = 0;
      goto LABEL_23;
    case 7u:
      if ( CEdgeUiInput::s_fDisableTopRight )
        a2 = 0;
      goto LABEL_23;
  }
  if ( v12 != 2 )
  {
    if ( v12 != 3 )
    {
      if ( v12 < 2 )
        return 0;
      goto LABEL_23;
    }
    if ( !CEdgeUiInput::s_fDisableTaskbarInvocation )
    {
      if ( !*((_BYTE *)this + 71) && !v10 )
        a2 = 0;
      goto LABEL_23;
    }
    goto LABEL_35;
  }
  if ( CEdgeUiInput::s_fDisableTitlebarInvocation || !v6 && !*((_BYTE *)this + 71) )
LABEL_35:
    a2 = 0;
LABEL_23:
  if ( !v11 != a2 )
    ShowWindow(*((HWND *)this + 15), 4 * a2);
  return 0;
}
