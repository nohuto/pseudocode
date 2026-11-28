/*
 * XREFs of sub_1803DD728 @ 0x1803DD728
 * Callers:
 *     sub_1803DDD40 @ 0x1803DDD40 (sub_1803DDD40.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1803DD728(_QWORD *a1)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rcx

  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v3 = sub_1800B8AC0(0x18uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[2] = 0;
    *(_QWORD *)v3 = off_1805E4520;
    _InterlockedIncrement(&dword_180703218);
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
