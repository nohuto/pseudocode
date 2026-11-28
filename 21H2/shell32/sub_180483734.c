/*
 * XREFs of sub_180483734 @ 0x180483734
 * Callers:
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180054D80 @ 0x180054D80 (sub_180054D80.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_18006A688 @ 0x18006A688 (sub_18006A688.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18047D638 @ 0x18047D638 (sub_18047D638.c)
 *     sub_18047DF50 @ 0x18047DF50 (sub_18047DF50.c)
 *     sub_180480290 @ 0x180480290 (sub_180480290.c)
 *     sub_18048039C @ 0x18048039C (sub_18048039C.c)
 */

__int64 __fastcall sub_180483734(__int64 a1, LPVOID *a2, LPVOID *a3)
{
  int v6; // ebx
  IUnknown *v7; // rax
  volatile signed __int32 *v8; // rdi
  IUnknown *punk; // rdx
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rax
  LPVOID v13; // [rsp+50h] [rbp-48h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-40h] BYREF
  IUnknown *v15; // [rsp+60h] [rbp-38h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = sub_18047DF50(&lpMem, (volatile signed __int32 **)&v13);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = (IUnknown *)sub_180114470(0xA8uLL);
    v15 = v7;
    if ( v7 )
      v8 = (volatile signed __int32 *)sub_18047D638((__int64)v7, *(_DWORD *)(a1 + 232));
    else
      v8 = 0LL;
    if ( !v8 )
      goto LABEL_13;
    punk = 0LL;
    v15 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      v6 = sub_180055CD8((__int64 *)(a1 + 80), &stru_1806222C0, (LPVOID *)&v15, 1);
      if ( v6 < 0 )
      {
LABEL_12:
        sub_180054D80(v8);
LABEL_13:
        sub_18006A688((volatile signed __int32 *)lpMem);
        sub_180480290((volatile signed __int32 *)v13);
        return (unsigned int)v6;
      }
      punk = v15;
    }
    v6 = sub_18048039C(
           (void *)v8,
           (volatile signed __int32 *)v13,
           *(char **)(a1 + 88),
           *(_DWORD *)(a1 + 168),
           *(_QWORD *)(a1 + 136),
           punk,
           *(_DWORD *)(a1 + 148),
           *(_QWORD *)(a1 + 160),
           *(_QWORD *)(a1 + 96),
           *(_QWORD *)(a1 + 224));
    if ( v6 >= 0 )
    {
      v10 = (volatile signed __int32 *)lpMem;
      *a2 = lpMem;
      _InterlockedIncrement(v10);
      v11 = (volatile signed __int32 *)v13;
      *a3 = v13;
      _InterlockedIncrement(v11);
    }
    sub_180034C18((__int64 *)&v15);
    goto LABEL_12;
  }
  return (unsigned int)v6;
}
