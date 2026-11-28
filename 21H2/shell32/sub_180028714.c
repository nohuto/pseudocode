/*
 * XREFs of sub_180028714 @ 0x180028714
 * Callers:
 *     sub_18002863C @ 0x18002863C (sub_18002863C.c)
 * Callees:
 *     sub_180028898 @ 0x180028898 (sub_180028898.c)
 *     sub_1800288E0 @ 0x1800288E0 (sub_1800288E0.c)
 *     sub_180042AEC @ 0x180042AEC (sub_180042AEC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_1805A0C20 @ 0x1805A0C20 (sub_1805A0C20.c)
 *     sub_1805A16FC @ 0x1805A16FC (sub_1805A16FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180028714(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rsi
  void *v10; // rbx
  HANDLE Event; // rdi
  int v12; // edi
  unsigned int v13; // eax
  PTP_WAIT ThreadpoolWait; // rbp
  _TP_WAIT *v15; // r14
  __int64 v17; // rdx
  int v18; // eax
  DWORD LastError; // edi
  void *retaddr; // [rsp+68h] [rbp+0h]

  v7 = sub_180114470(160LL, &unk_180704D38);
  if ( v7 )
    v9 = sub_1800288E0(v7, a2, v8, a4);
  else
    v9 = 0LL;
  v10 = (void *)v9;
  if ( !v9 )
  {
    v12 = -2147024882;
    v17 = 221LL;
LABEL_19:
    sub_1800D1940(retaddr, v17, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h", (unsigned int)v12);
    goto LABEL_12;
  }
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    sub_180042AEC(v9 + 128, Event);
    v12 = 0;
  }
  else
  {
    v12 = sub_1801DE18C();
  }
  if ( v12 < 0 )
  {
    v17 = 222LL;
    goto LABEL_19;
  }
  v13 = RegNotifyChangeKeyValue(
          *(HKEY *)(v9 + 120),
          *(unsigned __int8 *)(v9 + 144),
          0x10000005u,
          *(HANDLE *)(v9 + 128),
          1);
  if ( v13 )
  {
    v18 = sub_180212C50(retaddr, 225LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h", v13);
  }
  else
  {
    ThreadpoolWait = CreateThreadpoolWait(pfnwa, (PVOID)v9, 0LL);
    v15 = *(_TP_WAIT **)(v9 + 136);
    if ( v15 )
    {
      LastError = GetLastError();
      sub_1805A16FC(v15);
      SetLastError(LastError);
    }
    *(_QWORD *)(v9 + 136) = ThreadpoolWait;
    if ( ThreadpoolWait )
    {
      v10 = 0LL;
      sub_180028898(a1, v9);
      SetThreadpoolWait(*(PTP_WAIT *)(*(_QWORD *)a1 + 136LL), *(HANDLE *)(*(_QWORD *)a1 + 128LL), 0LL);
      v12 = 0;
      goto LABEL_12;
    }
    v18 = sub_1801DF678(retaddr, 228LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h");
  }
  v12 = v18;
LABEL_12:
  if ( v10 )
    sub_1805A0C20(v10);
  return (unsigned int)v12;
}
