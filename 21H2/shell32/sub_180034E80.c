/*
 * XREFs of sub_180034E80 @ 0x180034E80
 * Callers:
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800351D0 @ 0x1800351D0 (sub_1800351D0.c)
 *     sub_180035248 @ 0x180035248 (sub_180035248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180034E80(__int64 a1, _QWORD *a2)
{
  HRESULT ThreadFlags; // ebx
  DWORD v4; // ecx
  int v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, void *, _QWORD *); // rcx
  LPVOID lpMem; // [rsp+38h] [rbp-28h]
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF

  ThreadFlags = 1;
  v4 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  *a2 = 0LL;
  if ( v4 != -1 )
  {
    v5 = sub_180035248(v4);
    ThreadFlags = v5;
    if ( v5 < 0 )
    {
      ThreadFlags = 1;
    }
    else
    {
      if ( !v5 )
      {
        *a2 = 0LL;
        v6 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))*((_QWORD *)lpMem + 4);
        if ( v6 )
          ThreadFlags = (**v6)(v6, &unk_1806178A0, a2);
        else
          ThreadFlags = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 2, 0xFFFFFFFF) == 1 )
        sub_18011498C(lpMem);
    }
  }
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v10);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0LL;
      ThreadFlags = CoCreateInstance(&stru_1806178B0, 0LL, 1u, &stru_1806178C0, &ppv);
      if ( ThreadFlags >= 0 )
        ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))ppv)(ppv, &unk_1806178A0, a2);
      sub_1800056F0((__int64 *)&ppv);
    }
  }
  return (unsigned int)ThreadFlags;
}
