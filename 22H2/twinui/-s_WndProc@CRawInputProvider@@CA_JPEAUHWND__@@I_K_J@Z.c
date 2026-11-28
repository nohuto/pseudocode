/*
 * XREFs of ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180006C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180006EAC (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6f7c84d4331c956347ff7f0e997f0a5c___ @ 0x180007A38 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultHashPolicy_un.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_692d28014ec34ce244106673737fcf45___ @ 0x180007ACC (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180007ACC.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA3F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CRawInputProvider::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, HRAWINPUT lParam)
{
  __int64 v4; // r15
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v10; // rsi
  struct tagRAWINPUT *v11; // rax
  struct tagRAWINPUT *v12; // rbx
  DWORD dwType; // eax
  ULONG ulRawButtons; // ecx
  int v15; // eax
  unsigned int v16; // edi
  _DWORD *v17; // rdx
  int v19; // eax
  unsigned int v20; // edi
  _DWORD *v21; // rdx
  unsigned int pcbSize; // [rsp+30h] [rbp-48h] BYREF
  LONG MessageTime; // [rsp+34h] [rbp-44h] BYREF
  LONG v24; // [rsp+38h] [rbp-40h] BYREF
  USHORT *p_usButtonData; // [rsp+40h] [rbp-38h] BYREF
  USHORT *v26; // [rsp+48h] [rbp-30h] BYREF
  LONG *p_MessageTime; // [rsp+50h] [rbp-28h] BYREF
  USHORT **p_p_usButtonData; // [rsp+58h] [rbp-20h]
  USHORT usButtonData; // [rsp+88h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( Msg == 2 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return 0LL;
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v10 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      if ( Msg != 255 )
        return DefWindowProcW(*(HWND *)(WindowLongPtrW + 184), Msg, wParam, (LPARAM)lParam);
      pcbSize = 24;
      if ( !GetRawInputData(lParam, 0x10000003u, 0LL, &pcbSize, 0x18u) )
      {
        v11 = (struct tagRAWINPUT *)operator new[](pcbSize, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        if ( v11 && GetRawInputData(lParam, 0x10000003u, v11, &pcbSize, 0x18u) )
        {
          dwType = v12->header.dwType;
          if ( v12->header.dwType == 1 )
          {
            if ( *(_BYTE *)(v10 + 178) )
            {
              usButtonData = v12->data.mouse.usButtonData;
              if ( MapVirtualKeyW(usButtonData, 0) )
              {
                ulRawButtons = v12->data.mouse.ulRawButtons;
                if ( ((ulRawButtons - 256) & 0xFFFFFFFB) != 0 )
                {
                  if ( ((ulRawButtons - 257) & 0xFFFFFFFB) == 0 )
                  {
                    p_usButtonData = &usButtonData;
                    MessageTime = GetMessageTime();
                    p_MessageTime = &MessageTime;
                    p_p_usButtonData = &p_usButtonData;
                    v15 = 1;
                    if ( *(_QWORD *)(v10 + 160) )
                    {
                      v16 = 0;
                      do
                      {
                        if ( v16 >= *(_DWORD *)(v10 + 148) )
                          break;
                        v17 = (_DWORD *)(*(_QWORD *)(v10 + 160) + 32LL * v16);
                        if ( *v17 == 1 )
                          v15 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_692d28014ec34ce244106673737fcf45___(
                                  &p_MessageTime,
                                  v17 + 1,
                                  v17 + 2);
                        ++v16;
                      }
                      while ( v15 );
                    }
                  }
                }
                else
                {
                  v26 = &usButtonData;
                  v24 = GetMessageTime();
                  p_MessageTime = &v24;
                  p_p_usButtonData = &v26;
                  v19 = 1;
                  if ( *(_QWORD *)(v10 + 160) )
                  {
                    v20 = 0;
                    do
                    {
                      if ( v20 >= *(_DWORD *)(v10 + 148) )
                        break;
                      v21 = (_DWORD *)(*(_QWORD *)(v10 + 160) + 32LL * v20);
                      if ( *v21 == 1 )
                        v19 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6f7c84d4331c956347ff7f0e997f0a5c___(
                                &p_MessageTime,
                                v21 + 1,
                                v21 + 2);
                      ++v20;
                    }
                    while ( v19 );
                  }
                }
              }
            }
          }
          else if ( dwType )
          {
            if ( dwType == 2 && *(_BYTE *)(v10 + 176) )
              (*(void (__fastcall **)(_QWORD, struct tagRAWINPUT *))(**(_QWORD **)(v10 + 168) + 24LL))(
                *(_QWORD *)(v10 + 168),
                v12);
          }
          else if ( *(_BYTE *)(v10 + 177) )
          {
            CRawInputProvider::_OnRawMouseInput((CRawInputProvider *)v10, v12);
          }
        }
        operator delete(v12);
      }
      return v4;
    }
    else
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
  }
}
