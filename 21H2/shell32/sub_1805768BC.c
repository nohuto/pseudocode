/*
 * XREFs of sub_1805768BC @ 0x1805768BC
 * Callers:
 *     sub_180562A40 @ 0x180562A40 (sub_180562A40.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18045B17C @ 0x18045B17C (sub_18045B17C.c)
 *     sub_180576AE8 @ 0x180576AE8 (sub_180576AE8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805768BC(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = (char *)sub_1800B8AC0(0x78uLL);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, 0x78uLL);
    *(_QWORD *)v5 = off_1805EB3F8;
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_DWORD *)v5 + 26) = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 8));
    InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 48));
    *(_QWORD *)v5 = off_1805CFA98;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_180576AE8(v5, a1);
    if ( v6 >= 0 )
    {
      *a2 = v5;
      _InterlockedIncrement((volatile signed __int32 *)v5 + 26);
    }
    sub_18045B17C((volatile signed __int32 *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
