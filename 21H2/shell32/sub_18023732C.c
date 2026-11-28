/*
 * XREFs of sub_18023732C @ 0x18023732C
 * Callers:
 *     sub_18023C41C @ 0x18023C41C (sub_18023C41C.c)
 *     sub_18023F04C @ 0x18023F04C (sub_18023F04C.c)
 *     sub_1802CC57C @ 0x1802CC57C (sub_1802CC57C.c)
 *     sub_1803188D4 @ 0x1803188D4 (sub_1803188D4.c)
 *     sub_18034602C @ 0x18034602C (sub_18034602C.c)
 *     sub_180346318 @ 0x180346318 (sub_180346318.c)
 *     sub_180348DE4 @ 0x180348DE4 (sub_180348DE4.c)
 *     sub_180459234 @ 0x180459234 (sub_180459234.c)
 *     sub_1804BAD90 @ 0x1804BAD90 (sub_1804BAD90.c)
 *     sub_1804EAB0C @ 0x1804EAB0C (sub_1804EAB0C.c)
 *     sub_180505E2C @ 0x180505E2C (sub_180505E2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023732C(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v7 = CoCreateInstance(&stru_180625C20, 0LL, 3u, &stru_180628188, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, a2);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 72LL))(ppv, a1);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64))ppv)(ppv, &stru_180628188, a4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
