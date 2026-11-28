/*
 * XREFs of ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AAEJW4IHM_NOTIFICATION_TYPE@@PAUHWND__@@PBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x1014130A
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x100D771E (-_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall CInputHostLayout::_BroadcastNotificationToInternalListeners(
        RTL_SRWLOCK *a1,
        int a2,
        int a3,
        int a4,
        RECT *lprcSrc,
        int a6,
        RECT *a7,
        RECT *a8)
{
  int CallbackArray; // edi
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // ecx
  RTL_SRWLOCK *v13; // [esp+10h] [ebp-40h] BYREF
  struct IObjectArray *v14; // [esp+14h] [ebp-3Ch] BYREF
  int v15; // [esp+18h] [ebp-38h] BYREF
  tagRECT rcDst; // [esp+1Ch] [ebp-34h] BYREF
  tagRECT v17; // [esp+2Ch] [ebp-24h] BYREF
  tagRECT v18; // [esp+3Ch] [ebp-14h] BYREF

  memset(&rcDst, 0, sizeof(rcDst));
  v13 = a1;
  memset(&v17, 0, sizeof(v17));
  memset(&v18, 0, sizeof(v18));
  if ( a3 == 1 )
  {
    CopyRect(&rcDst, lprcSrc);
    CopyRect(&v17, a7);
    CopyRect(&v18, a8);
  }
  v14 = 0;
  CallbackArray = CGITRegistrationList::GetCallbackArray(v13 + 29, &v14);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, RTL_SRWLOCK **))v14->lpVtbl->GetCount)(
                      v14->lpVtbl->GetCount,
                      v14,
                      &v13);
    if ( CallbackArray >= 0 )
    {
      v9 = 0;
      CallbackArray = -2147023728;
      if ( v13 )
      {
        do
        {
          v15 = 0;
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, int *))v14->lpVtbl->GetAt)(
                 v14->lpVtbl->GetAt,
                 v14,
                 v9,
                 &_GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e,
                 &v15) >= 0 )
          {
            if ( a3 == 1 )
            {
              v10 = (*(int (__thiscall **)(_DWORD, int, int, tagRECT *, int, tagRECT *, tagRECT *))(*(_DWORD *)v15 + 12))(
                      *(_DWORD *)(*(_DWORD *)v15 + 12),
                      v15,
                      a4,
                      &rcDst,
                      a6,
                      &v17,
                      &v18);
LABEL_11:
              if ( v10 >= 0 )
                CallbackArray = v10;
              goto LABEL_13;
            }
            if ( a3 == 2 )
            {
              v10 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v15 + 16))(
                      *(_DWORD *)(*(_DWORD *)v15 + 16),
                      v15,
                      a4,
                      a6);
              goto LABEL_11;
            }
          }
LABEL_13:
          v11 = v15;
          if ( v15 )
          {
            v15 = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
          }
          ++v9;
        }
        while ( v9 < (unsigned int)v13 );
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v14);
  return CallbackArray;
}
