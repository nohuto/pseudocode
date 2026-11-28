/*
 * XREFs of ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x1801F5230
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800680F0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000858C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008B79C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F4B28 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801F582C (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

void __fastcall CEdgeUiInput::_OnPointerDown(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3, char a4)
{
  __int64 v8; // rdi
  _QWORD *v9; // r12
  __int64 v10; // r8
  HWND v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h] BYREF
  char v17; // [rsp+90h] [rbp+30h] BYREF

  if ( !*((_WORD *)this + 72) )
  {
    *((_BYTE *)this + 145) = 1;
    *((struct tagPOINT *)this + 23) = a3;
    v16 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v16) >= 0 )
    {
      v13 = 0LL;
      v8 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v9 = (_QWORD *)((char *)this + 88);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
      LOBYTE(v10) = a4;
      if ( (*(int (__fastcall **)(__int64, char *, __int64, struct tagPOINT, char *, char *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             (char *)this + 24,
             v10,
             a3,
             &v17,
             (char *)this + 88,
             &v13) < 0
        || v17 )
      {
        *((_BYTE *)this + 152) = 0;
        CEdgeUiInput::_CancelTouchDrag(this);
      }
      else
      {
        if ( a4 )
        {
          *((_BYTE *)this + 152) = 0;
          *((_BYTE *)this + 150) = 0;
          CEdgeUiInput::_SetInputObservation(this, 0);
        }
        v11 = (HWND)*((_QWORD *)this + 17);
        Point = (tagPOINT)*((_QWORD *)this + 23);
        ClientToScreen(v11, &Point);
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v9 + 24LL))(*v9, a2, Point);
        if ( v12 )
        {
          if ( v12 == 2 )
          {
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)this + 11, &v13);
            v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v9 + 24LL))(*v9, a2, Point);
          }
          if ( v12 )
          {
            CEdgeUiInput::_CancelTouchDrag(this);
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 48LL))(v16, (char *)this + 24);
          }
        }
        else if ( v13 )
        {
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)this + 12, &v13);
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 12))(
                 *((_QWORD *)this + 12),
                 &GUID_d1146a42_cb9f_42fa_9861_68cbecbc6132,
                 &v15) < 0
            || (*(int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v15 + 24LL))(v15, a2, Point) < 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
}
