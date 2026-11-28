/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801F746C
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800684C0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800083F8 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000858C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1800465E0 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008BB4C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F69F8 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerUpdate(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  bool v3; // zf
  __int64 *v6; // rsi
  HWND v7; // rcx
  enum _TABLETMODESTATE *v8; // rdx
  TabletModeHelpers *v9; // rcx
  char IsTabletMode; // al
  LONG v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  HWND v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  int v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-28h] BYREF
  tagPOINT v21; // [rsp+50h] [rbp-20h] BYREF

  v3 = *((_BYTE *)this + 145) == 0;
  v21 = a3;
  if ( !v3 )
  {
    v6 = (__int64 *)((char *)this + 88);
    if ( *((_QWORD *)this + 11) )
    {
      v7 = (HWND)*((_QWORD *)this + 17);
      Point = a3;
      ClientToScreen(v7, &Point);
      if ( !*((_BYTE *)this + 146) && CEdgeUiInput::_IsTopEdge(this) )
      {
        IsTabletMode = TabletModeHelpers::IsTabletMode(v9, v8);
        v11 = v21.y - *((_DWORD *)this + 47);
        if ( (IsTabletMode || !*((_BYTE *)this + 151)) && v11 > 0 && v11 > *((_DWORD *)this + 40) )
        {
          v12 = *v6;
          *((_BYTE *)this + 146) = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &EdgeUi_Invoke_Continuous_Cancel,
              v13,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&v21);
          if ( *((_QWORD *)this + 12) )
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
          v17 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v17) >= 0 )
          {
            v19 = 0LL;
            v18 = 0;
            v14 = v17;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *, int *))(*(_QWORD *)v14 + 40LL))(
                   v14,
                   ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
                   &v19,
                   &v18) >= 0 )
            {
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v6, &v19);
              v15 = (HWND)*((_QWORD *)this + 17);
              v21 = (tagPOINT)*((_QWORD *)this + 23);
              ClientToScreen(v15, &v21);
              if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT, _QWORD, tagPOINT))(*(_QWORD *)*v6 + 32LL))(
                     *v6,
                     v21,
                     a2,
                     Point)
                || v18 )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v17 + 48LL))(
                  v17,
                  ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
      }
      if ( *v6 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v6 + 40LL))(*v6, a2, Point)
          || (v16 = *((_QWORD *)this + 12)) != 0
          && (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v16 + 40LL))(v16, a2, Point) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          v17 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v17) >= 0 )
            (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v17 + 48LL))(
              v17,
              ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
      }
    }
  }
}
