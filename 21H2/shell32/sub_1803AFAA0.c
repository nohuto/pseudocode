/*
 * XREFs of sub_1803AFAA0 @ 0x1803AFAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803AFB8C @ 0x1803AFB8C (sub_1803AFB8C.c)
 */

__int64 __fastcall sub_1803AFAA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  unsigned int v10; // esi
  _QWORD *v11; // rax
  DWORD_PTR v12; // rcx

  v10 = -2147024882;
  v11 = sub_1800B8AC0(0x38uLL);
  v12 = (DWORD_PTR)v11;
  if ( v11 )
  {
    *v11 = a2;
    v11[1] = a3;
    v11[2] = a4;
    *((_DWORD *)v11 + 6) = a5;
    *((_DWORD *)v11 + 7) = a6;
    *((_DWORD *)v11 + 8) = a7;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
    return (unsigned int)sub_1803AFB8C(v12);
  return v10;
}
