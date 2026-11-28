/*
 * XREFs of sub_1804C34DC @ 0x1804C34DC
 * Callers:
 *     sub_1804C3010 @ 0x1804C3010 (sub_1804C3010.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804C2E38 @ 0x1804C2E38 (sub_1804C2E38.c)
 *     sub_1804CF990 @ 0x1804CF990 (sub_1804CF990.c)
 */

LPVOID __fastcall sub_1804C34DC(__int64 a1, _QWORD *a2)
{
  LPVOID v2; // rbx
  int i; // edi
  int *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  LPVOID lpMem; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = *(int **)(a1 + 48);
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    if ( sub_180049680(v6, i) )
    {
      v8 = sub_180049680(*(int **)(a1 + 48), i);
      v9 = *a2 - *(_QWORD *)(v8 + 12);
      if ( *a2 == *(_QWORD *)(v8 + 12) )
        v9 = a2[1] - *(_QWORD *)(v8 + 20);
      if ( !v9 )
      {
        lpMem = (LPVOID)sub_180049680(*(int **)(a1 + 48), i);
        _InterlockedIncrement((volatile signed __int32 *)lpMem + 2);
        v2 = lpMem;
        if ( lpMem
          && (!*((_QWORD *)lpMem + 6) || CoWaitForMultipleHandles(0, 0x7D0u, 1u, (LPHANDLE)lpMem + 6, &dwindex) < 0) )
        {
          sub_1804CF990(lpMem);
          sub_180047A80(*(_QWORD *)(a1 + 48), i);
          sub_1804C2E38(&lpMem);
          return lpMem;
        }
        return v2;
      }
    }
  }
  return v2;
}
