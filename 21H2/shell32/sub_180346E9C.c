/*
 * XREFs of sub_180346E9C @ 0x180346E9C
 * Callers:
 *     sub_1803478F4 @ 0x1803478F4 (sub_1803478F4.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180346C2C @ 0x180346C2C (sub_180346C2C.c)
 *     sub_180347268 @ 0x180347268 (sub_180347268.c)
 */

__int64 __fastcall sub_180346E9C(IUnknown *punk, __int64 a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // edi

  v4 = (volatile signed __int32 *)sub_1800B8AC0(0xCuLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 0;
    *v4 = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_180346C2C(v5, punk, a2);
    sub_180347268((LPVOID)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
