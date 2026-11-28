/*
 * XREFs of sub_1800B7BAC @ 0x1800B7BAC
 * Callers:
 *     sub_180036F70 @ 0x180036F70 (sub_180036F70.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1800C57D4 @ 0x1800C57D4 (sub_1800C57D4.c)
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 *     sub_1804D15D0 @ 0x1804D15D0 (sub_1804D15D0.c)
 *     sub_1804F86D4 @ 0x1804F86D4 (sub_1804F86D4.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_180503234 @ 0x180503234 (sub_180503234.c)
 *     sub_1805063B0 @ 0x1805063B0 (sub_1805063B0.c)
 * Callees:
 *     sub_1800B7D04 @ 0x1800B7D04 (sub_1800B7D04.c)
 *     sub_1800B7D24 @ 0x1800B7D24 (sub_1800B7D24.c)
 *     sub_1800D13B0 @ 0x1800D13B0 (sub_1800D13B0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805049C0 @ 0x1805049C0 (sub_1805049C0.c)
 */

void __fastcall sub_1800B7BAC(__int64 a1, char a2, char a3)
{
  __int64 v3; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rsi
  char v12; // bp
  void *SpinCount; // rbx
  HGDIOBJ *v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rcx
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 && *(_WORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 24);
    *(_QWORD *)(v3 + 24) = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = *(_QWORD *)(v3 + 16);
    *(_QWORD *)(v3 + 16) = 0LL;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = *(_QWORD *)(v3 + 32);
    *(_QWORD *)(v3 + 32) = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    *(_QWORD *)(v3 + 592) = 0LL;
  }
  if ( !(unsigned __int8)sub_1800B7D04(a1) || GetSystemMetrics(67) )
  {
    v12 = 0;
    v14 = (HGDIOBJ *)(a1 + 88);
    v15 = 16LL;
    do
    {
      if ( *v14 )
      {
        DeleteObject(*v14);
        *v14 = 0LL;
      }
      ++v14;
      --v15;
    }
    while ( v15 );
  }
  else
  {
    v11 = *(_RTL_CRITICAL_SECTION **)(a1 + 80);
    v12 = 1;
    if ( v11 )
    {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 80));
      SpinCount = (void *)v11[1].SpinCount;
      v17 = SpinCount;
      v11[1].SpinCount = 0LL;
      LeaveCriticalSection(v11);
      if ( !a2 && !a3 )
      {
        sub_1800B7D24(a1, &v17);
        SpinCount = v17;
      }
      if ( SpinCount )
        DeleteObject(SpinCount);
    }
  }
  if ( a2 || !v12 )
  {
    v16 = *(_QWORD *)(a1 + 64);
    if ( v16 )
    {
      *(_DWORD *)(v16 + 624) = 4;
      sub_1800D13B0(v16);
    }
    if ( !GetSystemMetrics(67) )
      sub_1805049C0(a1);
  }
}
