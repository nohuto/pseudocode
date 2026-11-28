/*
 * XREFs of sub_1804C3190 @ 0x1804C3190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803BCB74 @ 0x1803BCB74 (sub_1803BCB74.c)
 *     sub_1803BD4D0 @ 0x1803BD4D0 (sub_1803BD4D0.c)
 *     sub_1804D071C @ 0x1804D071C (sub_1804D071C.c)
 */

__int64 __fastcall sub_1804C3190(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v2 = 0;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v7 = 0LL;
    v2 = sub_1803BCB74(&v7);
    if ( v2 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 32));
      v5 = v7;
      v2 = sub_1804D071C(*(_QWORD *)(a1 + 40), 1031LL, 0LL, v7);
      if ( v2 < 0 )
      {
        sub_1803BD4D0(v5);
      }
      else
      {
        v2 = CoWaitForMultipleHandles(0, 0x1388u, 1u, (LPHANDLE)(v5 + 24), &dwindex);
        if ( v2 >= 0 )
        {
          v2 = *(_DWORD *)(v5 + 16);
          *a2 = *(_QWORD *)(v5 + 8);
        }
      }
      sub_1803BD4D0(v5);
    }
  }
  return (unsigned int)v2;
}
