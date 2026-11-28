/*
 * XREFs of sub_1800FB6AC @ 0x1800FB6AC
 * Callers:
 *     sub_1800FB320 @ 0x1800FB320 (sub_1800FB320.c)
 *     sub_1800FB5E8 @ 0x1800FB5E8 (sub_1800FB5E8.c)
 *     sub_1803AB618 @ 0x1803AB618 (sub_1803AB618.c)
 *     sub_18045FBC4 @ 0x18045FBC4 (sub_18045FBC4.c)
 *     sub_18045FC04 @ 0x18045FC04 (sub_18045FC04.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 *     sub_1800FB8E8 @ 0x1800FB8E8 (sub_1800FB8E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FB6AC(__int64 a1, IShellFolder *a2, __int64 a3, unsigned int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // rcx
  _DWORD *v18; // rax
  _BYTE v19[16]; // [rsp+30h] [rbp-58h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
  v9 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  if ( *(_QWORD *)a1 )
    goto LABEL_2;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v10, &stru_18064BDC0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  if ( !*(_QWORD *)(a1 + 112) )
  {
    *(_DWORD *)(a1 + 120) = 29;
    v13 = sub_1800B8AC0(0x74uLL);
    *(_QWORD *)(a1 + 112) = v13;
    if ( !v13 )
      goto LABEL_15;
    v16 = 0;
    if ( *(int *)(a1 + 120) > 0 )
    {
      v17 = 0LL;
      do
      {
        ++v16;
        *(_DWORD *)(v17 + *(_QWORD *)(a1 + 112)) = 0;
        v17 += 4LL;
      }
      while ( v16 < *(_DWORD *)(a1 + 120) );
    }
  }
  if ( (unsigned int)sub_1800FB8E8(a1, 25LL) )
  {
    v18 = sub_1800C51B0(120, 20);
    *(_QWORD *)(a1 + 104) = v18;
    if ( v18 )
    {
      v9 = sub_1800F6DE8((__int64 *)a1, a2, a4, a3);
      goto LABEL_13;
    }
  }
LABEL_15:
  v9 = -2147024882;
LABEL_13:
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v14, &stru_18064A9C0, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
LABEL_2:
  LeaveCriticalSection(v4);
  return v9;
}
