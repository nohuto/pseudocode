/*
 * XREFs of sub_1804166A0 @ 0x1804166A0
 * Callers:
 *     sub_1804162D0 @ 0x1804162D0 (sub_1804162D0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1804159B8 @ 0x1804159B8 (sub_1804159B8.c)
 *     sub_180415C10 @ 0x180415C10 (sub_180415C10.c)
 */

__int64 __fastcall sub_1804166A0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _DWORD *a3)
{
  __int64 *v6; // rdi
  int v7; // ebx
  int v8; // ecx

  *a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  v6 = (__int64 *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64) || (sub_18001757C((__int64 *)(a1 + 64)), v7 = sub_1804159B8((_QWORD *)(a1 + 64)), v7 >= 0) )
  {
    if ( (v7 = sub_180415C10(a2, *v6, *(_DWORD *)(a1 + 16), a3, 0LL), (unsigned int)(v7 + 2147023176) <= 7)
      && (v8 = 207, _bittest(&v8, v7 + 2147023176))
      || v7 == -2147220993
      || v7 == -2147220995
      || (unsigned int)(v7 + 2147418111) <= 0x121
      || v7 == -2146959354 )
    {
      sub_18001757C((__int64 *)(a1 + 64));
      v7 = sub_1804159B8((_QWORD *)(a1 + 64));
      if ( v7 >= 0 )
        v7 = sub_180415C10(a2, *v6, *(_DWORD *)(a1 + 16), a3, 0LL);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  return (unsigned int)v7;
}
