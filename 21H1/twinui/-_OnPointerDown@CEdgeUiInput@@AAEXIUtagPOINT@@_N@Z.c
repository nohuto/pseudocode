/*
 * XREFs of ?_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z @ 0x10236DE5
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     ??$As@UIEdgeUiSecondaryTouchInvocation@@@?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiSecondaryTouchInvocation@@@WRL@Microsoft@@@Details@12@@Z @ 0x10235AD6 (--$As@UIEdgeUiSecondaryTouchInvocation@@@-$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QBEJV.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AAEJXZ @ 0x1023642E (-_CancelTouchDrag@CEdgeUiInput@@AAEJXZ.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AAEX_N@Z @ 0x102373DA (-_SetInputObservation@CEdgeUiInput@@AAEX_N@Z.c)
 */

void __thiscall CEdgeUiInput::_OnPointerDown(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3, int a4)
{
  int v5; // edi
  int *v6; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int, LONG, LONG); // ecx
  int v8; // eax
  int *v9; // ebx
  tagPOINT Point; // [esp+4h] [ebp-18h] BYREF
  int v11; // [esp+Ch] [ebp-10h] BYREF
  int v12; // [esp+10h] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-8h] BYREF
  char v14; // [esp+1Bh] [ebp-1h] BYREF

  if ( !*((_BYTE *)this + 76) && !*((_BYTE *)this + 77) )
  {
    v12 = 0;
    *((_DWORD *)this + 26) = a3.y;
    *((_DWORD *)this + 27) = a4;
    *((_BYTE *)this + 77) = 1;
    if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this + 2, (const struct _GUID *)this, &v12) >= 0 )
    {
      v13 = 0;
      v5 = v12;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12);
      if ( (*(int (__thiscall **)(_DWORD, int, char *, LONG, LONG, int, char *, char *, int *))(*(_DWORD *)v5 + 16))(
             *(_DWORD *)(*(_DWORD *)v5 + 16),
             v5,
             (char *)this + 12,
             a3.x,
             a3.y,
             a4,
             &v14,
             (char *)this + 48,
             &v13) < 0
        || v14 )
      {
        *((_BYTE *)this + 84) = 0;
        CEdgeUiInput::_CancelTouchDrag(this);
      }
      else
      {
        if ( LOBYTE(a3.x) )
        {
          *((_BYTE *)this + 84) = 0;
          *((_BYTE *)this + 82) = 0;
          CEdgeUiInput::_SetInputObservation(this, 0);
        }
        Point = (tagPOINT)*((_QWORD *)this + 13);
        ClientToScreen(*((HWND *)this + 18), &Point);
        v6 = (int *)((char *)this + 48);
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, LONG, LONG))(**((_DWORD **)this + 12) + 12);
        v8 = v7(v7, *((_DWORD *)this + 12), a2, Point.x, Point.y);
        if ( v8 )
        {
          if ( v8 == 2 )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::operator=(v6, &v13);
            v8 = (*(int (__thiscall **)(_DWORD, int, unsigned int, LONG, LONG))(*(_DWORD *)*v6 + 12))(
                   *(_DWORD *)(*(_DWORD *)*v6 + 12),
                   *v6,
                   a2,
                   Point.x,
                   Point.y);
          }
          if ( v8 )
          {
            CEdgeUiInput::_CancelTouchDrag(this);
            (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v12 + 24))(
              *(_DWORD *)(*(_DWORD *)v12 + 24),
              v12,
              (char *)this + 12);
          }
        }
        else if ( v13 )
        {
          v9 = (int *)((char *)this + 52);
          Microsoft::WRL::ComPtr<IApplicationView>::operator=(v9, &v13);
          v11 = 0;
          if ( Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>::As<IEdgeUiSecondaryTouchInvocation>(v9, &v11) < 0
            || (*(int (__thiscall **)(_DWORD, int, unsigned int, LONG, LONG))(*(_DWORD *)v11 + 12))(
                 *(_DWORD *)(*(_DWORD *)v11 + 12),
                 v11,
                 a2,
                 Point.x,
                 Point.y) < 0 )
          {
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
}
