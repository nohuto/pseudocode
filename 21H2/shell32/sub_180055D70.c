/*
 * XREFs of sub_180055D70 @ 0x180055D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_180055D70(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx
  LPSTREAM *v6; // rdi
  IStream *v7; // rcx
  LPVOID ppv; // [rsp+20h] [rbp-18h] BYREF

  *lpMem = (__int64)&off_1805B5088;
  if ( lpMem[2] )
  {
    v6 = (LPSTREAM *)(lpMem + 2);
    if ( *((_DWORD *)lpMem + 10) == GetCurrentThreadId() )
    {
      CoReleaseMarshalData(*v6);
      sub_180018090(lpMem + 2);
    }
    else
    {
      ppv = 0LL;
      sub_18001757C((__int64 *)&ppv);
      v7 = *v6;
      *v6 = 0LL;
      CoGetInterfaceAndReleaseStream(v7, &iid, &ppv);
      sub_18001757C((__int64 *)&ppv);
    }
  }
  v4 = lpMem[4];
  if ( v4 )
  {
    lpMem[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_180018090(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
