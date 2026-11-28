/*
 * XREFs of sub_18045B1B4 @ 0x18045B1B4
 * Callers:
 *     sub_18021AFB0 @ 0x18021AFB0 (sub_18021AFB0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045B120 @ 0x18045B120 (sub_18045B120.c)
 */

__int64 __fastcall sub_18045B1B4(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  unsigned int v4; // edi
  _DWORD *v8; // rbx
  DWORD CurrentThreadId; // eax

  v4 = 0;
  *a4 = 0LL;
  v8 = sub_180114470(0x28uLL);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &off_1805EB358;
    *((_QWORD *)v8 + 2) = a2;
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)v8 + 4) = a1;
    v8[6] = CurrentThreadId;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v4 = QISearch(v8, &stru_1805D2690, &stru_180631DA8, a4);
    sub_18045B120(v8);
  }
  return v4;
}
