/*
 * XREFs of sub_18046FE84 @ 0x18046FE84
 * Callers:
 *     sub_1804701F0 @ 0x1804701F0 (sub_1804701F0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     Shell_NotifyIconW @ 0x1800B1670 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18046FD60 @ 0x18046FD60 (sub_18046FD60.c)
 *     sub_18047002C @ 0x18047002C (sub_18047002C.c)
 */

__int64 __fastcall sub_18046FE84(__int64 a1, __int64 a2, __int64 a3)
{
  HWND v4; // rax
  HWND v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-428h] BYREF
  MSG Msg; // [rsp+400h] [rbp-58h] BYREF
  _BYTE v11[16]; // [rsp+430h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BCB0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = (HWND)SHCORE_188(sub_180470200, -3LL, 0LL, 0LL, 0LL, a1);
  v5 = v4;
  if ( v4 )
  {
    if ( sub_18046FD60(a1, v4) )
    {
      SetEvent(*(HANDLE *)(a1 + 16));
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        if ( Msg.message == 1124 )
        {
          if ( !(unsigned int)sub_18047002C(a1, v5) )
            break;
        }
        else
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
      memset(&Data, 0, sizeof(Data));
      Data.cbSize = 976;
      Data.hWnd = v5;
      Shell_NotifyIconW(2u, &Data);
    }
    DestroyWindow(v5);
  }
  SetEvent(*(HANDLE *)(a1 + 16));
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_180649DF0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
