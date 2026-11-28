/*
 * XREFs of sub_1803DD60C @ 0x1803DD60C
 * Callers:
 *     sub_1803DE250 @ 0x1803DE250 (sub_1803DE250.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803DD278 @ 0x1803DD278 (sub_1803DD278.c)
 */

__int64 __fastcall sub_1803DD60C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x90uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 16) = 0;
    v7[9] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    v7[12] = 0LL;
    v7[13] = 0LL;
    v7[14] = 0LL;
    v7[15] = 0LL;
    *v7 = off_1805E4500;
    v7[1] = off_1805E4470;
    v7[2] = off_1805E4448;
    v7[3] = off_1805E44D0;
    v7[4] = off_1805E4498;
    v7[5] = off_1805E45A8;
    v7[6] = off_1805E4540;
    v7[7] = off_1805E45C8;
    _InterlockedIncrement(&dword_180703218);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v8)(v8, a2, a3);
    if ( v6 )
      sub_1803DD278(v8);
  }
  return v6;
}
