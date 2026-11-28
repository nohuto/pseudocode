/*
 * XREFs of sub_1800369A8 @ 0x1800369A8
 * Callers:
 *     sub_180036234 @ 0x180036234 (sub_180036234.c)
 *     sub_1805055E0 @ 0x1805055E0 (sub_1805055E0.c)
 * Callees:
 *     sub_180035C80 @ 0x180035C80 (sub_180035C80.c)
 *     sub_180036B78 @ 0x180036B78 (sub_180036B78.c)
 *     sub_1800370F0 @ 0x1800370F0 (sub_1800370F0.c)
 *     sub_180037504 @ 0x180037504 (sub_180037504.c)
 *     sub_1800C4984 @ 0x1800C4984 (sub_1800C4984.c)
 *     sub_1800C5604 @ 0x1800C5604 (sub_1800C5604.c)
 *     sub_1800CAAE8 @ 0x1800CAAE8 (sub_1800CAAE8.c)
 *     sub_1800CAC24 @ 0x1800CAC24 (sub_1800CAC24.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800369A8(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 result; // rax
  LPVOID *v13; // rcx
  _QWORD *v14; // [rsp+20h] [rbp-28h] BYREF

  if ( !GetSystemMetrics(67) )
  {
    v4 = sub_180114470(1480LL, &unk_180704D38);
    v14 = (_QWORD *)v4;
    if ( v4 )
      v4 = sub_1800CAAE8(v4, 0xFFFFFFFFLL);
    *(_QWORD *)(a1 + 8) = v4;
    v5 = sub_180114470(632LL, &unk_180704D38);
    v14 = (_QWORD *)v5;
    if ( v5 )
    {
      sub_1800CAC24(v5);
      *(_QWORD *)v6 = &off_1805AD6A8;
      *(_DWORD *)(v6 + 624) = 4;
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)(a1 + 64) = v6;
    if ( a1 != -59 )
      *(_BYTE *)(a1 + 59) = 0;
    v7 = (_QWORD *)sub_180114470(328LL, &unk_180704D38);
    v8 = v7;
    v14 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[4] = 0LL;
      sub_1800C4984(v7 + 1);
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = v8;
    if ( v8 && (int)sub_180036B78(v8, a1 + 59) < 0 )
    {
      v13 = *(LPVOID **)(a1 + 16);
      if ( v13 )
        sub_180035C80(v13);
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    v9 = sub_180114470(20LL, &unk_180704D38);
    v14 = (_QWORD *)v9;
    if ( v9 )
      v9 = sub_1800370F0(v9);
    *(_QWORD *)a1 = v9;
    v10 = sub_180114470(80LL, &unk_180704D38);
    v11 = v10;
    v14 = (_QWORD *)v10;
    if ( v10 )
    {
      *(_BYTE *)(v10 + 56) = 0;
      *(_DWORD *)(v10 + 60) = 0;
      *(_DWORD *)(v10 + 64) = 0;
      *(_DWORD *)(v10 + 68) = 4;
      *(_QWORD *)(v10 + 72) = 0LL;
      InitializeCriticalSection((LPCRITICAL_SECTION)v10);
      SetRectEmpty((LPRECT)(v11 + 40));
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)(a1 + 80) = v11;
  }
  if ( !(unsigned int)sub_180037504(&v14) )
    sub_1800C5604(&v14);
  result = (unsigned int)v14;
  *(_DWORD *)(a1 + 24) = (_DWORD)v14;
  *(_QWORD *)(a1 + 32) = a2;
  return result;
}
