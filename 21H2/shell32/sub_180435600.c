/*
 * XREFs of sub_180435600 @ 0x180435600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180435794 @ 0x180435794 (sub_180435794.c)
 *     sub_18043F01C @ 0x18043F01C (sub_18043F01C.c)
 */

__int64 __fastcall sub_180435600(__int64 a1, const MSG *a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  v4 = 1;
  if ( a2->message == 256 )
  {
    if ( a2->wParam == 13 && GetKeyState(17) >= 0 && GetKeyState(18) >= 0 )
    {
      TranslateMessage(a2);
      DispatchMessageW(a2);
      return 0;
    }
    else if ( *(_QWORD *)(a1 + 64) )
    {
      if ( (unsigned int)sub_180435794(a1 - 240) )
      {
        v4 = sub_18043F01C(*(_QWORD *)(a1 + 64), a2);
        if ( v4 )
        {
          if ( IUnknown_QueryService(*(IUnknown **)(a1 - 24), &CLSID_IFrameManager, &stru_18061E2E8, &ppvOut) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v7) >= 0 )
            {
              if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v7)(v7, &unk_180631DE8, &v6) >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(__int64, const MSG *))(*(_QWORD *)v6 + 24LL))(v6, a2);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
      }
    }
  }
  return v4;
}
