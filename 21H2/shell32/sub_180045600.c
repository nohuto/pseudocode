/*
 * XREFs of sub_180045600 @ 0x180045600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044D6A0 @ 0x18044D6A0 (sub_18044D6A0.c)
 *     sub_18053830C @ 0x18053830C (sub_18053830C.c)
 */

__int64 __fastcall sub_180045600(__int64 a1, unsigned int a2, WPARAM a3, LPARAM a4, __int64 a5, LPVOID lpMem)
{
  __int64 v6; // rsi
  __int64 (__fastcall *v11)(__int64, _QWORD, WPARAM, LPARAM); // rax
  HWND v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+38h] [rbp-40h]
  WPARAM v16; // [rsp+40h] [rbp-38h]
  LPARAM v17; // [rsp+48h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-28h]

  v6 = 0LL;
  if ( lpMem )
  {
    _InterlockedIncrement((volatile signed __int32 *)lpMem + 36);
    if ( a2 == 256 && (v14 = a1, v15 = 256, v18 = 0LL, v16 = a3, v17 = a4, (unsigned int)sub_18053830C(&v14)) )
    {
      if ( SetFocus(*((HWND *)lpMem + 109)) && GetFocus() == *((HWND *)lpMem + 109) && GetKeyState(16) >= 0 )
      {
        v13 = (HWND)*((_QWORD *)lpMem + 109);
        *((_DWORD *)lpMem + 231) = 1;
        SendMessageW(v13, 0x100u, a3, a4);
        *((_DWORD *)lpMem + 231) = 0;
      }
    }
    else
    {
      v11 = (__int64 (__fastcall *)(__int64, _QWORD, WPARAM, LPARAM))qword_180700CA8;
      if ( qword_180700CA8 == -1 )
      {
        sub_180076DF8(&qword_180700CA8, 413LL);
        v11 = (__int64 (__fastcall *)(__int64, _QWORD, WPARAM, LPARAM))qword_180700CA8;
      }
      if ( v11 )
        v6 = v11(a1, a2, a3, a4);
      if ( a2 == 135 )
        v6 &= ~2uLL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 36, 0xFFFFFFFF) == 1 )
      sub_18044D6A0(lpMem);
  }
  return v6;
}
