/*
 * XREFs of sub_1800DB5E0 @ 0x1800DB5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_1800CFB28 @ 0x1800CFB28 (sub_1800CFB28.c)
 *     sub_1800DB720 @ 0x1800DB720 (sub_1800DB720.c)
 *     sub_1800DB754 @ 0x1800DB754 (sub_1800DB754.c)
 *     sub_1800DB780 @ 0x1800DB780 (sub_1800DB780.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800DB5E0(__int64 a1, _DWORD *a2)
{
  int FreeThreadedMarshaler; // edi
  LPVOID v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  LPVOID v11; // [rsp+30h] [rbp-28h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *a2 = 0;
  FreeThreadedMarshaler = -2147024882;
  v5 = sub_1800B8AC0(0x68uLL);
  v11 = v5;
  if ( v5 )
    v6 = sub_1800DB780(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v6, (LPUNKNOWN *)(v6 + 64));
    if ( FreeThreadedMarshaler >= 0 )
    {
      *(_QWORD *)(v6 + 80) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      FreeThreadedMarshaler = sub_1800CFB28(v6, (__int64)&CLSID_IBrowserProgressAggregator, &v11);
      if ( FreeThreadedMarshaler >= 0 )
      {
        v7 = (int)v11;
        *(_DWORD *)(v6 + 76) = (_DWORD)v11;
        v9 = v6;
        v10 = v7;
        if ( (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 160), 0, &v9) == -1 )
        {
          FreeThreadedMarshaler = -2147024882;
          sub_1800CF950((unsigned int)v11);
        }
        else
        {
          FreeThreadedMarshaler = 0;
          *a2 = (_DWORD)v11;
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 16));
          sub_1800DB754(a1);
        }
      }
    }
    sub_1800DB720(v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)FreeThreadedMarshaler;
}
