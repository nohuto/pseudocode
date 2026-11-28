/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z @ 0x1023709D
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AAE_NXZ @ 0x100FCD2F (-_IsTopEdge@CEdgeUiInput@@AAE_NXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x101E8656 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AAEJXZ @ 0x1023642E (-_CancelTouchDrag@CEdgeUiInput@@AAEJXZ.c)
 */

void __thiscall CEdgeUiInput::_OnPointerUpdate(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  _DWORD *v4; // edi
  bool IsTabletMode; // al
  LONG v6; // esi
  int v7; // eax
  int v8; // ecx
  int v9; // edi
  int v10; // eax
  int v11; // eax
  HWND v12; // [esp-8h] [ebp-4Ch]
  char *v13; // [esp+10h] [ebp-34h]
  int v14; // [esp+14h] [ebp-30h] BYREF
  tagPOINT Point; // [esp+18h] [ebp-2Ch] BYREF
  int v16; // [esp+20h] [ebp-24h] BYREF
  int v17; // [esp+24h] [ebp-20h] BYREF
  _BYTE v18[8]; // [esp+28h] [ebp-1Ch] BYREF
  tagPOINT v19; // [esp+30h] [ebp-14h] BYREF

  if ( *((_BYTE *)this + 77) )
  {
    v4 = (_DWORD *)((char *)this + 48);
    if ( *((_DWORD *)this + 12) )
    {
      Point.x = a3.x;
      v12 = (HWND)*((_DWORD *)this + 18);
      Point.y = a3.y;
      ClientToScreen(v12, &Point);
      if ( !*((_BYTE *)this + 78) && CEdgeUiInput::_IsTopEdge(this) )
      {
        IsTabletMode = TabletModeHelpers::IsTabletMode();
        v6 = a3.y - *((_DWORD *)this + 27);
        if ( (IsTabletMode || !*((_BYTE *)this + 83)) && v6 > 0 && v6 > *((_DWORD *)this + 23) )
        {
          v7 = *v4;
          *((_BYTE *)this + 78) = 1;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 28))(*(_DWORD *)(*(_DWORD *)v7 + 28), v7);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)EdgeUi_Invoke_Continuous_Cancel,
              v8,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v18);
          if ( *((_DWORD *)this + 13) )
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 13);
          v17 = 0;
          if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                 (int *)this + 2,
                 (const struct _GUID *)this,
                 &v17) >= 0 )
          {
            v9 = v17;
            v16 = 0;
            v14 = 0;
            v13 = this != 0 ? (char *)((unsigned int)this + 12) : 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
            v10 = (*(int (__thiscall **)(_DWORD, int, char *, int *, int *))(*(_DWORD *)v9 + 20))(
                    *(_DWORD *)(*(_DWORD *)v9 + 20),
                    v9,
                    v13,
                    &v16,
                    &v14);
            v4 = (_DWORD *)((char *)this + 48);
            if ( v10 >= 0 )
            {
              Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)this + 12, &v16);
              v19 = (tagPOINT)*((_QWORD *)this + 13);
              ClientToScreen(*((HWND *)this + 18), &v19);
              if ( (*(int (__thiscall **)(_DWORD, _DWORD, LONG, LONG, unsigned int, LONG, LONG))(*(_DWORD *)*v4 + 16))(
                     *(_DWORD *)(*(_DWORD *)*v4 + 16),
                     *v4,
                     v19.x,
                     v19.y,
                     a2,
                     Point.x,
                     Point.y)
                || v14 )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v17 + 24))(
                  *(_DWORD *)(*(_DWORD *)v17 + 24),
                  v17,
                  v13);
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        }
      }
      if ( *v4 )
      {
        if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, LONG, LONG))(*(_DWORD *)*v4 + 20))(
               *(_DWORD *)(*(_DWORD *)*v4 + 20),
               *v4,
               a2,
               Point.x,
               Point.y)
          || (v11 = *((_DWORD *)this + 13)) != 0
          && (*(int (__thiscall **)(_DWORD, int, unsigned int, LONG, LONG))(*(_DWORD *)v11 + 20))(
               *(_DWORD *)(*(_DWORD *)v11 + 20),
               v11,
               a2,
               Point.x,
               Point.y) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          v17 = 0;
          if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                 (int *)this + 2,
                 (const struct _GUID *)this,
                 &v17) >= 0 )
            (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v17 + 24))(
              *(_DWORD *)(*(_DWORD *)v17 + 24),
              v17,
              this != 0 ? (char *)this + 12 : 0);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        }
      }
    }
  }
}
