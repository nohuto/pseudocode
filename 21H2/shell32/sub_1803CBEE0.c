/*
 * XREFs of sub_1803CBEE0 @ 0x1803CBEE0
 * Callers:
 *     sub_1803C92FC @ 0x1803C92FC (sub_1803C92FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C9600 @ 0x1803C9600 (sub_1803C9600.c)
 */

__int64 __fastcall sub_1803CBEE0(__int64 a1, _DWORD *a2)
{
  RTL_SRWLOCK *v4; // rcx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v6 = 0;
  sub_1803C9600(&v7, (RTL_SRWLOCK *)(a1 + 104), &v6);
  if ( v6 >= 0 )
    *a2 = *(_DWORD *)(a1 + 72);
  if ( v7 )
  {
    v4 = v7 + 1;
    if ( LODWORD(v7->Ptr) == 1 )
      --LODWORD(v4->Ptr);
    else
      ReleaseSRWLockShared(v4);
  }
  return (unsigned int)v6;
}
