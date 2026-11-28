/*
 * XREFs of sub_1800B7608 @ 0x1800B7608
 * Callers:
 *     sub_1800DC5B4 @ 0x1800DC5B4 (sub_1800DC5B4.c)
 * Callees:
 *     sub_1800B7708 @ 0x1800B7708 (sub_1800B7708.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800CB948 @ 0x1800CB948 (sub_1800CB948.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050FC90 @ 0x18050FC90 (sub_18050FC90.c)
 */

__int64 __fastcall sub_1800B7608(__int64 a1)
{
  HANDLE MutexW; // rax
  int v3; // edi
  unsigned int v4; // ebx
  __int64 **v5; // r14
  __int64 *v6; // rsi
  int v7; // eax
  unsigned int i; // ebx
  int *v9; // rdx
  int v11; // [rsp+20h] [rbp-28h] BYREF

  sub_1800CB948();
  MutexW = CreateMutexW(0LL, 0, L"_SHuassist.mtx");
  v3 = 0;
  *(_QWORD *)(a1 + 24) = MutexW;
  if ( !MutexW )
    v3 = -2147467259;
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = &off_1806FEEF0;
    v6 = qword_1807032F0;
    while ( v3 >= 0 )
    {
      v7 = sub_1800B7708(v4, *v5, &qword_1807032F0[v4]);
      ++v4;
      v5 += 4;
      v3 = v7;
      if ( v4 >= 9 )
      {
        if ( v7 >= 0 && !byte_1806FEF38 )
        {
          v11 = 0;
          for ( i = 0; i < 9; ++i )
          {
            if ( i != 2 )
            {
              v9 = &v11;
              if ( i )
                v9 = 0LL;
              sub_1800B7950(*v6, v9);
            }
            ++v6;
          }
          if ( v11 )
            sub_18050FC90();
        }
        break;
      }
    }
  }
  GetTickCount();
  return (unsigned int)v3;
}
