/*
 * XREFs of sub_180078C18 @ 0x180078C18
 * Callers:
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_180451D00 @ 0x180451D00 (sub_180451D00.c)
 * Callees:
 *     sub_180078CF0 @ 0x180078CF0 (sub_180078CF0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180078C18(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v8; // edi
  _DWORD *v9; // rbx
  DWORD CurrentThreadId; // eax

  *a4 = 0;
  v8 = -2147024882;
  v9 = (_DWORD *)sub_180114470(40LL, &unk_180704D38);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &off_1805BD540;
    *((_QWORD *)v9 + 2) = a3;
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)v9 + 4) = a2;
    v9[6] = CurrentThreadId;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)a1 + 112LL))(a1, v9, a4);
    sub_180078CF0(v9);
  }
  return v8;
}
