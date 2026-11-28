/*
 * XREFs of sub_1800D1AA4 @ 0x1800D1AA4
 * Callers:
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 * Callees:
 *     sub_1800D1978 @ 0x1800D1978 (sub_1800D1978.c)
 *     sub_1800D1C8C @ 0x1800D1C8C (sub_1800D1C8C.c)
 *     sub_1800DC850 @ 0x1800DC850 (sub_1800DC850.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DDBF0 @ 0x1801DDBF0 (sub_1801DDBF0.c)
 *     sub_1801DEA74 @ 0x1801DEA74 (sub_1801DEA74.c)
 *     sub_1801DED20 @ 0x1801DED20 (sub_1801DED20.c)
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 */

void __fastcall sub_1800D1AA4(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        _WORD *a9,
        int a10,
        LPCWSTR lpOutputString,
        int a12,
        _BYTE *a13,
        int a14,
        __int64 a15)
{
  unsigned int v17; // edi
  int v19; // ebp
  int v20; // eax
  _WORD *v21; // rax
  DWORD CurrentThreadId; // eax
  __int64 (*v23)(void); // rax
  __int64 v24; // rax
  int v25; // eax

  v17 = a8;
  v19 = 0;
  *lpOutputString = 0;
  *a13 = 0;
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v20 = sub_1800D1C8C(a8);
        break;
      case 2:
        if ( (a8 & 0x80000000) == 0 )
        {
          v17 = -2147024228;
          sub_1800D1978(a1, a2, a3, a4, a5, a6, 2, -2147024228);
        }
        v20 = sub_1801DED20(v17);
        break;
      case 3:
        v20 = sub_1800DC850(a8);
        break;
      default:
        goto LABEL_5;
    }
  }
  else
  {
    v20 = sub_1801DEA74(a8);
  }
  v19 = v20;
LABEL_5:
  *(_DWORD *)a15 = a7;
  *(_DWORD *)(a15 + 4) = v17;
  *(_DWORD *)(a15 + 8) = _InterlockedIncrement(&dword_180702CF0);
  v21 = a9;
  if ( !a9 || !*a9 )
    v21 = 0LL;
  *(_QWORD *)(a15 + 16) = v21;
  CurrentThreadId = GetCurrentThreadId();
  *(_QWORD *)(a15 + 48) = a3;
  *(_DWORD *)(a15 + 24) = CurrentThreadId;
  *(_QWORD *)(a15 + 32) = a5;
  *(_QWORD *)(a15 + 128) = a6;
  *(_QWORD *)(a15 + 136) = a1;
  v23 = (__int64 (*)(void))qword_180705580;
  *(_DWORD *)(a15 + 56) = a2;
  *(_DWORD *)(a15 + 60) = v19;
  *(_QWORD *)(a15 + 40) = a4;
  *(_QWORD *)(a15 + 64) = 0LL;
  *(_OWORD *)(a15 + 72) = 0LL;
  *(_OWORD *)(a15 + 88) = 0LL;
  *(_OWORD *)(a15 + 104) = 0LL;
  if ( v23 )
    v24 = v23();
  else
    v24 = 0LL;
  *(_QWORD *)(a15 + 120) = v24;
  if ( qword_180701A98 )
    qword_180701A98(a15, a13, 1024LL);
  if ( qword_180705DC8 )
    qword_180705DC8(a15);
  if ( qword_180705DD8 )
    qword_180705DD8(a15);
  if ( *(int *)(a15 + 4) >= 0 )
  {
    if ( a7 != 3 )
      sub_1801E02AC();
    *(_DWORD *)(a15 + 4) = -2147418113;
  }
  if ( byte_180705D98 )
    goto LABEL_40;
  if ( qword_180705D90 )
  {
    v25 = (unsigned __int8)qword_180705D90();
  }
  else
  {
    if ( IsDebuggerPresent() )
      goto LABEL_40;
    v25 = 0;
  }
  if ( !v25 )
  {
    if ( qword_180705DA0 && !byte_180705DB8 )
      qword_180705DA0(a15, 0LL, 0LL);
    goto LABEL_22;
  }
LABEL_40:
  if ( qword_180705DA0 && !byte_180705DB8 )
    qword_180705DA0(a15, lpOutputString, 2048LL);
  if ( !*lpOutputString )
    sub_1801DDBF0(lpOutputString, 2048LL, a15);
  OutputDebugStringW(lpOutputString);
LABEL_22:
  if ( byte_180705DA8 )
  {
    if ( qword_180705570 )
      qword_180705570();
  }
}
