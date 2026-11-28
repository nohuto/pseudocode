/*
 * XREFs of sub_1803F4530 @ 0x1803F4530
 * Callers:
 *     sub_1803F47C0 @ 0x1803F47C0 (sub_1803F47C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803F6B38 @ 0x1803F6B38 (sub_1803F6B38.c)
 */

__int64 __fastcall sub_1803F4530(__int64 a1, unsigned __int64 *a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  _BYTE v10[16]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-48h]
  LARGE_INTEGER Frequency; // [rsp+38h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v4 = 0;
  if ( (unsigned int)sub_1803F6B38(a1, v10) && (v5 = *(_QWORD *)(a1 + 8920), v6 = *(_QWORD *)(a1 + 8928), v5 <= v6) )
  {
    Frequency.QuadPart = 0LL;
    QueryPerformanceFrequency(&Frequency);
    v7 = ((Frequency.QuadPart + 999) / 1000 + v11 * (v6 - v5) - 1) / ((Frequency.QuadPart + 999) / 1000);
    if ( !*(_QWORD *)(a1 + 8984) )
    {
      v8 = -1LL;
      if ( is_mul_ok(*(_QWORD *)(a1 + 8928), v11) )
        v8 = *(_QWORD *)(a1 + 8928) * v11;
      Frequency.QuadPart = 0LL;
      QueryPerformanceFrequency(&Frequency);
      *(_QWORD *)(a1 + 8984) = ((Frequency.QuadPart + 999) / 1000 + v8 - 1) / ((Frequency.QuadPart + 999) / 1000);
    }
  }
  else
  {
    v7 = 0LL;
    v4 = -2147467259;
  }
  *a2 = v7;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return v4;
}
