/*
 * XREFs of sub_180510E94 @ 0x180510E94
 * Callers:
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 *     sub_180510810 @ 0x180510810 (sub_180510810.c)
 *     sub_180510A3C @ 0x180510A3C (sub_180510A3C.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180510E94(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  _WORD *v9; // rax
  _WORD *v10; // rbx
  _QWORD *v11; // rax

  v8 = -2147024882;
  v9 = sub_1800B8AC0(0x414uLL);
  v10 = v9;
  if ( v9 )
    memset(v9, 0, 0x414uLL);
  else
    v10 = 0LL;
  if ( v10 )
  {
    *(_DWORD *)v10 = a2;
    v8 = sub_180092E30(v10 + 2, 260LL, a3);
    if ( v8 >= 0 )
    {
      if ( a2 == 1 )
        v8 = sub_180092E30(v10 + 262, 260LL, a4);
      if ( v8 >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
        v11 = *(_QWORD **)(a1 + 1192);
        if ( (v11 || (v11 = sub_180049F60(1), (*(_QWORD *)(a1 + 1192) = v11) != 0LL))
          && (unsigned int)sub_18003EE20((__int64)v11, 0x7FFFFFFF, (__int64)v10) != -1 )
        {
          v8 = 0;
          v10 = 0LL;
        }
        else
        {
          v8 = -2147024882;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
      }
    }
    if ( v10 )
      sub_18011498C(v10);
  }
  return (unsigned int)v8;
}
