/*
 * XREFs of sub_1804D0B50 @ 0x1804D0B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CF940 @ 0x1804CF940 (sub_1804CF940.c)
 *     sub_1804CFA00 @ 0x1804CFA00 (sub_1804CFA00.c)
 */

__int64 __fastcall sub_1804D0B50(int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  char v5; // si
  DWORD v6; // edi
  __int64 v7; // rcx
  DWORD v8; // eax
  HWND v9; // rcx
  volatile signed __int32 *v10; // rcx
  MSG Msg; // [rsp+30h] [rbp-50h] BYREF
  HANDLE pHandles[2]; // [rsp+60h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064BA60, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pHandles);
  if ( a1 )
  {
    if ( a1[16] >= 0 )
    {
      v4 = *((_QWORD *)a1 + 7);
      v5 = 1;
      do
      {
        pHandles[0] = 0LL;
        v6 = 0;
        v7 = *(_QWORD *)(v4 + 128);
        if ( v7 )
          v6 = (*(int (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v7 + 48LL))(v7, pHandles) >= 0;
        v8 = MsgWaitForMultipleObjects(v6, pHandles, 0, 0xFFFFFFFF, 0x1CFFu);
        if ( v8 == v6 )
        {
          while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
          {
            if ( Msg.message == 18 )
            {
              v5 = 0;
              break;
            }
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
        }
        else
        {
          if ( v6 != 1 )
            continue;
          if ( v8 || (v9 = *(HWND *)(v4 + 56)) == 0LL )
          {
LABEL_14:
            CloseHandle(pHandles[0]);
            continue;
          }
          PostMessageW(v9, 0x408u, 0LL, 0LL);
        }
        if ( v6 == 1 )
          goto LABEL_14;
      }
      while ( v5 );
    }
    v10 = (volatile signed __int32 *)*((_QWORD *)a1 + 7);
    *((_QWORD *)a1 + 7) = 0LL;
    if ( v10 )
      sub_1804CF940(v10);
    sub_1804CFA00(a1);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064B120, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pHandles);
  return 0LL;
}
