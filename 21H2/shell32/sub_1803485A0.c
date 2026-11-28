/*
 * XREFs of sub_1803485A0 @ 0x1803485A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18034A450 @ 0x18034A450 (sub_18034A450.c)
 *     sub_18034A5AC @ 0x18034A5AC (sub_18034A5AC.c)
 */

__int64 __fastcall sub_1803485A0(__int64 a1, int a2, int a3, IStream **a4)
{
  int v5; // eax
  HRESULT v6; // ebx
  _BYTE v8[8]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( *(_BYTE *)(a1 + 90) )
    v5 = sub_18034A450(a1 - 8, 0LL, a4, v8);
  else
    v5 = sub_18034A5AC((int)a1 - 8, a2, a3, a3, (__int64)a4, (__int64)v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = IStream_Reset(*a4);
    if ( v6 < 0 )
      sub_180034C40((__int64 *)a4);
  }
  return (unsigned int)v6;
}
