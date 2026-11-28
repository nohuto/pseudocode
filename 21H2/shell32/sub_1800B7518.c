/*
 * XREFs of sub_1800B7518 @ 0x1800B7518
 * Callers:
 *     sub_1800B4330 @ 0x1800B4330 (sub_1800B4330.c)
 *     sub_1800B5F98 @ 0x1800B5F98 (sub_1800B5F98.c)
 *     sub_18051019C @ 0x18051019C (sub_18051019C.c)
 *     sub_180510FD8 @ 0x180510FD8 (sub_180510FD8.c)
 *     sub_1805112AC @ 0x1805112AC (sub_1805112AC.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 *     sub_180510810 @ 0x180510810 (sub_180510810.c)
 */

__int64 __fastcall sub_1800B7518(__int64 a1)
{
  _DWORD *v2; // rax
  int v3; // edi
  __int64 v4; // r14
  __int64 v5; // rsi
  void *v6; // rcx
  _DWORD *v8; // rdx
  __int64 v9; // r8
  int v10; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  v2 = *(_DWORD **)(a1 + 1192);
  v3 = 0;
  if ( v2 )
    LODWORD(v2) = *v2;
  v4 = (int)v2;
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v8 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 1192) + 8LL) + 8 * v5);
    switch ( *v8 )
    {
      case 0:
        v9 = 0LL;
LABEL_14:
        v10 = sub_1805102FC(a1, v8 + 1, v9);
LABEL_15:
        v3 = v10;
        break;
      case 1:
        v10 = sub_180510810(a1, v8 + 1, v8 + 131);
        goto LABEL_15;
      case 2:
        v9 = 1LL;
        goto LABEL_14;
    }
    ++v5;
    if ( v3 < 0 )
      break;
  }
  v6 = *(void **)(a1 + 1192);
  if ( v6 )
  {
    sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180511460, 0LL);
    *(_QWORD *)(a1 + 1192) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 1192) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return (unsigned int)v3;
}
